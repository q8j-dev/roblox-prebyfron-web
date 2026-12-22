import crypto from 'node:crypto';
import fs from 'node:fs';
import { online, playing } from './users.mjs';

const key = fs.readFileSync(new URL('./keys/join.pem', import.meta.url));
const signed = (o) => {
  const t = '\r\n' + JSON.stringify(o);
  return { status: 200, type: 'text/plain', body: `--rbxsig4%${crypto.sign('sha1', Buffer.from(t), key).toString('base64')}%${t}` };
};
const json = (o, status = 200) => ({ status, body: JSON.stringify(o) });
const flags = { FFlagLuaAppUseUIBloxColorPalettes1: 'true', FFlagLuaAppSystemBar: 'true' };
const desktop = {
  SystemBarPlacement: 'Left', UseWidthBasedFormFactorRule: true, UseBottomBar: true, ShouldSystemBarUsuallyBePresent: true,
  SearchBar: true, Notifications: true, FriendFinder: true, RecommendedGames: true, UseOmniRecommendation: true,
  HomePageFriendSection: true, HomePageProfileLink: true, ShowDisplayName: true, SiteMessageBanner: true,
  GameDetailsMorePage: true, GameDetailsSubtitle: true, GameDetailsPlayWithFriends: true, GameDetailsShowGlobalCounters: true,
  GameInfoList: true, GameInfoListDeveloper: true, GamePlayerCounts: true, GamePlaysAndRatings: true,
  GameInfoShowBadges: true, GameInfoShowCreated: true, GameInfoShowGamepasses: true, GameInfoShowGenre: true,
  GameInfoShowMaxPlayers: true, GameInfoShowServers: true, GameInfoShowUpdated: true, SocialLinks: true, SocialGroupLinks: true,
  EnableInGameHomeIcon: true,
};
const me = ({ id, name, displayName }) => ({ id, name, displayName });
const maker = { id: 1, name: 'Player1' };
const place = { placeId: 1, universeId: 1, gameId: '00000000-0000-0000-0000-000000000001' };
const session = JSON.stringify({ SessionId: crypto.randomUUID(), GameId: place.gameId, PlaceId: place.placeId, ClientIpAddress: '127.0.0.1', PlatformTypeId: 5, SessionStarted: new Date().toISOString(), BrowserTrackerId: 1, PartyId: null, Age: 18, Latitude: 0, Longitude: 0, CountryId: 1, LanguageId: 1 });
const script = (user) => ({
  ClientPort: 0,
  MachineAddress: '127.0.0.1',
  ServerPort: 53640,
  ServerConnections: [{ Address: '127.0.0.1', Port: 53640 }],
  UdmuxEndpoints: [],
  DirectServerReturn: true,
  TokenGenAlgorithm: 0,
  TokenValue: '',
  PingUrl: '',
  PingInterval: 0,
  UserName: user.name,
  DisplayName: user.displayName,
  HasVerifiedBadge: false,
  SeleniumTestMode: false,
  UserId: user.id,
  RobloxLocale: 'en_us',
  GameLocale: 'en_us',
  SuperSafeChat: false,
  IsUnknownOrUnder13: false,
  FlowId: '',
  CharacterAppearance: `https://api.roblox.com/v1.1/avatar-fetch/?placeId=${place.placeId}&userId=${user.id}`,
  characterAppearanceId: user.id,
  ClientTicket: '',
  NewClientTicket: '',
  GameId: place.gameId,
  PlaceId: place.placeId,
  UniverseId: place.universeId,
  BaseUrl: 'http://www.roblox.com/',
  ChatStyle: 'ClassicAndBubble',
  CreatorId: maker.id,
  CreatorTypeEnum: 'User',
  MembershipType: 'None',
  AccountAge: 1000,
  CookieStoreFirstTimePlayKey: 'rbx_evt_ftp',
  CookieStoreFiveMinutePlayKey: 'rbx_evt_fmp',
  CookieStoreEnabled: false,
  IsRobloxPlace: false,
  GenerateTeleportJoin: false,
  SessionId: session,
  DataCenterId: 1,
  FollowUserId: 0,
  BrowserTrackerId: 1,
  UsePortraitMode: false,
  CharacterAppearanceId: user.id,
  CountryCode: 'US',
  RandomSeed1: '0',
  ClientPublicKeyData: '',
  PlatformName: '',
  AlternateName: '',
  VerifiedAMP: 0,
});
const join = (user) => ({ jobId: place.gameId, status: 2, joinScriptUrl: `https://assetgame.roblox.com/Game/Join.ashx?ticketVersion=2&ticket=1`, authenticationUrl: 'https://www.roblox.com/Login/Negotiate.ashx', authenticationTicket: '1', message: null, queuePosition: 0, joinScript: script(user) });
const policy = { IsSubjectToChinaPolicies: false, ArePaidRandomItemsRestricted: false, IsPaidItemTradingAllowed: true, AreAdsAllowed: false, AllowedExternalLinkReferences: [] };
const game = { id: place.universeId, rootPlaceId: place.placeId, name: 'Baseplate', description: '', creator: { id: maker.id, name: maker.name, type: 'User' }, visits: 0, maxPlayers: 12 };
const routes = [
  [/^gameinternationalization\./, /^\/v1\/player-policies-client/, () => json(policy)],
  [/^apis\./, /^\/universal-app-configuration\/v1\/behaviors\/app-policy\//, () => json(desktop)],
  [/^apis\./, /^\/universal-app-configuration\//, () => json({})],
  [/^apis\./, /^\/universes\/v1\/places\/\d+\/universe/, () => json({ universeId: place.universeId })],
  [/^games\./, /^\/v1\/games/, () => json({ data: [{ ...game, playing: playing().length }] })],
  [/^economy\./, /^\/v2\/assets\/\d+\/details/, () => json({ TargetId: place.placeId, AssetId: place.placeId, ProductId: 0, Name: game.name, Description: '', AssetTypeId: 9, Creator: { Id: maker.id, Name: maker.name, CreatorType: 'User', CreatorTargetId: maker.id }, IconImageAssetId: 0, PriceInRobux: null, IsForSale: false, IsPublicDomain: false })],
  [/^accountsettings\./, /^\/v1\/users\/get-blocked-users/, () => json({ blockedUserIds: [] })],
  [/^api\./, /^\/users\/\d+\/friends/, () => json([])],
  [/^gamejoin\./, /^\/v1\/join-/, ({ user }) => json(join(user))],
  [/^www\./, /^\/Game\/PlaceLauncher\.ashx/i, ({ user }) => json(join(user))],
  [/^assetgame\./, /^\/Game\/Join\.ashx/i, ({ user }) => signed(script(user))],
  [/^clientsettings(cdn)?\./, /^\/v2\/settings(-compressed)?\/application\/(\w+)/, () => json({ applicationSettings: flags })],
  [/^auth\./, /^\/v1\/authentication-ticket\/redeem/, () => json({})],
  [/^users\./, /^\/v1\/users\/authenticated\/app-launch-info/, ({ user }) => json({ ...me(user), isPremium: false, ageBracket: 0, countryCode: 'US' })],
  [/^users\./, /^\/v1\/users\/authenticated\/roles/, () => json({ roles: [] })],
  [/^users\./, /^\/v1\/users\/authenticated/, ({ user }) => json(me(user))],
  [/^accountsettings\./, /^\/v1\/email/, () => json({ emailAddress: null, verified: false, canBypassPasswordForEmailUpdate: false })],
  [/^apis\./, /^\/browser-tracker-api\//, () => json({ browserTrackerId: '1' })],
  [/^(ephemeralcounters|ecsv2|metrics)\./, /^\//, () => json({})],
  [/^www\./, /^\/client-status\//, () => json({})],
];
const stored = (id) => {
  const p = new URL(`./assets/${Number(id)}`, import.meta.url);
  return fs.existsSync(p) ? fs.readFileSync(p) : null;
};
const asset = (q) => {
  const id = q.query.get('id');
  const body = stored(id);
  if (!body) console.log(`no asset ${id}`);
  return body ? { status: 200, type: 'application/octet-stream', body } : json({ errors: [{ code: 404, message: 'NotFound' }] }, 404);
};
routes.push([/^assetdelivery\./, /^\/v1\/asset/, asset], [/^www\./, /^\/asset/i, asset]);
export function answer(q) {
  for (const [h, p, f] of routes) {
    if (!h.test(q.host)) continue;
    const m = q.path.match(p);
    if (m) return f(q, m);
  }
  console.log(`no answer for ${q.host}${q.path}`);
  return json({ errors: [{ code: 0, message: 'NotFound' }] }, 404);
}
