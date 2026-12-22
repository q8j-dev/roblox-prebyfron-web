export default async (page) => {
  const mouse = (type, x, y, button = 'none', buttons = 0, more = {}) => page.send('Input.dispatchMouseEvent', { type, x, y, button, buttons, clickCount: type === 'mousePressed' ? 1 : 0, ...more });
  await page.sleep(Number(process.env.LOAD ?? 12) * 1000);
  await page.eval(`for (const n of ['mousedown','mouseup','wheel']) addEventListener(n, (e) => console.log('watch page ' + n, e.button, e.buttons, e.deltaY), true)`);
  await mouse('mouseMoved', 640, 360);
  await page.sleep(300);
  for (const [b, n] of [['left', 1], ['right', 2], ['middle', 4]]) {
    await mouse('mousePressed', 640, 360, b, n);
    await page.sleep(400);
    await mouse('mouseMoved', 660, 365, b, n);
    await page.sleep(400);
    await mouse('mouseReleased', 660, 365, b);
    await page.sleep(400);
  }
  await mouse('mouseWheel', 640, 360, 'none', 0, { deltaX: 0, deltaY: 300 });
  await page.sleep(500);
};
