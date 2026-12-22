const json = (o, status = 200) => ({ status, body: JSON.stringify(o) });
const flags = { FLogDataModelPatchConfigurer: '7', FLogDataModelPatchAnalytics: '7' };
const user = { id: 1, name: 'Player', displayName: 'Player' };
const place = { placeId: 1, universeId: 1, gameId: '00000000-0000-0000-0000-000000000001' };
const routes = [
  [/^clientsettings(cdn)?\./, /^\/v2\/settings(-compressed)?\/application\/(\w+)/, () => json({ applicationSettings: flags })],
  [/^auth\./, /^\/v1\/authentication-ticket\/redeem/, () => json({})],
  [/^users\./, /^\/v1\/users\/authenticated\/app-launch-info/, () => json({ ...user, isPremium: false, ageBracket: 0, countryCode: 'US' })],
  [/^users\./, /^\/v1\/users\/authenticated\/roles/, () => json({ roles: [] })],
  [/^users\./, /^\/v1\/users\/authenticated/, () => json(user)],
  [/^accountsettings\./, /^\/v1\/email/, () => json({ emailAddress: null, verified: false, canBypassPasswordForEmailUpdate: false })],
  [/^apis\./, /^\/browser-tracker-api\//, () => json({ browserTrackerId: '1' })],
  [/^(ephemeralcounters|ecsv2|metrics)\./, /^\//, () => json({})],
  [/^www\./, /^\/client-status\//, () => json({})],
];
export function answer(q) {
  for (const [h, p, f] of routes) {
    if (!h.test(q.host)) continue;
    const m = q.path.match(p);
    if (m) return f(q, m);
  }
  console.log(`no answer for ${q.host}${q.path}`);
  return json({ errors: [{ code: 0, message: 'NotFound' }] }, 404);
}
