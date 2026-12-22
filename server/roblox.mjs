const json = (o, status = 200) => ({ status, body: JSON.stringify(o) });
const flags = { FLogDataModelPatchConfigurer: '7', FLogDataModelPatchAnalytics: '7' };
const routes = [
  [/^clientsettings(cdn)?\./, /^\/v2\/settings(-compressed)?\/application\/(\w+)/, () => json({ applicationSettings: flags })],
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
