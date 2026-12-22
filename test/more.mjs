import { hands } from './hands.mjs';
export default async (page) => {
  const { tap, click, mouse, type } = hands(page);
  let n = 0;
  const shot = async (ms = 900) => { await page.sleep(ms); await page.shot(`build/more${n++}.png`); };
  await page.sleep(4000);
  for (const line of ['/version', '/help']) {
    await tap('/');
    await page.sleep(200);
    await type(line.slice(0));
    await tap('Enter');
    await page.sleep(400);
  }
  await shot();
  await tap('Escape');
  await page.sleep(700);
  await click(200, 325);
  await page.sleep(500);
  for (let i = 0; i < 5; i++) await mouse('mouseWheel', 250, 300, 'none', 0, { deltaX: 0, deltaY: 200 });
  await shot();
  for (let i = 0; i < 12; i++) await mouse('mouseWheel', 250, 300, 'none', 0, { deltaX: 0, deltaY: 200 });
  await shot();
  await click(110, 40);
  await page.sleep(700);
  await click(110, 533);
  await shot();
};
