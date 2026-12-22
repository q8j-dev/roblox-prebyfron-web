import { hands } from './hands.mjs';
export default async (page) => {
  const { tap, click, mouse } = hands(page);
  let n = 0;
  const shot = async (ms = 900) => { await page.sleep(ms); await page.shot(`build/menu${n++}.png`); };
  await page.sleep(4000);
  await tap('Escape');
  await shot();
  for (const y of [183, 325, 395, 466]) {
    await click(200, y);
    await shot();
    await click(110, 40);
    await page.sleep(700);
  }
  await click(110, 533);
  await shot();
  await tap('Escape');
  await page.sleep(700);
  await click(1248, 20);
  await shot();
};
