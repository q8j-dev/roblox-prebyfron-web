import { hands } from './hands.mjs';
export default async (page) => {
  const { tap, type, click } = hands(page);
  await page.sleep(4000);
  await tap('/');
  await page.sleep(500);
  await type('hello from the browser');
  await page.sleep(300);
  await page.shot('build/chat1.png');
  await tap('Enter');
  await page.sleep(1000);
  await page.shot('build/chat2.png');
};
