import { hands } from './hands.mjs';
export default async (page) => {
  const a = hands(page);
  await page.sleep(7000);
  await a.key('keyDown', 'd');
  await page.sleep(1200);
  for (let i = 0; i < 12; i++) await page.shot(`build/run${String(i).padStart(2, '0')}.png`);
  await page.sleep(500);
  await a.key('keyUp', 'd');
};
