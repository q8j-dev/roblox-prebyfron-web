const users = new Map();
const idle = 60000;
const busy = (u) => u.links > 0 || Date.now() - u.seen < idle;

export function user(id) {
  id = Number(id) || 1;
  if (!users.has(id)) users.set(id, { id, name: `Player${id}`, displayName: `Player${id}`, links: 0, seen: 0 });
  const u = users.get(id);
  u.seen = Date.now();
  return u;
}

export function claim(was) {
  const old = users.get(Number(was));
  if (old && !old.links) return user(old.id);
  let id = 1;
  while (users.has(id) && busy(users.get(id))) id++;
  return user(id);
}

export const known = (id) => users.get(Number(id));
export const online = () => [...users.values()].filter(busy);
export const playing = () => [...users.values()].filter((u) => u.links > 0);
