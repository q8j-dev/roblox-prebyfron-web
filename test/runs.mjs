import { hands } from './hands.mjs';
export default async (one) => {
  await one.sleep(1500);
  await one.open();
  await one.sleep(6500);
  const a = hands(one);
  await a.key('keyDown', 'd');
  await one.sleep(2500);
  await a.key('keyUp', 'd');
};
