const keys = { w: ['KeyW', 87], a: ['KeyA', 65], s: ['KeyS', 83], d: ['KeyD', 68], ' ': ['Space', 32] };
export default async (page) => {
  const key = (type, k) => page.send('Input.dispatchKeyEvent', { type, key: k, code: keys[k][0], windowsVirtualKeyCode: keys[k][1], ...(type === 'keyDown' ? { text: k } : {}) });
  const hold = async (k, ms) => { await key('keyDown', k); await page.sleep(ms); await key('keyUp', k); };
  const mouse = (type, x, y, button = 'none', buttons = 0, more = {}) => page.send('Input.dispatchMouseEvent', { type, x, y, button, buttons, clickCount: type === 'mousePressed' ? 1 : 0, ...more });
  await page.sleep(Number(process.env.LOAD ?? 25) * 1000);
  await page.shot('build/walk0.png');
  await mouse('mouseMoved', 640, 360);
  await key('keyDown', 'w');
  await page.sleep(3000);
  await page.shot('build/walk1.png');
  await key('keyUp', 'w');
  await hold('d', 2000);
  await key('keyDown', ' ');
  await page.sleep(250);
  await page.shot('build/walk4.png');
  await key('keyUp', ' ');
  await page.sleep(1500);
  await mouse('mousePressed', 640, 360, 'right', 2);
  for (let i = 1; i <= 20; i++) { await mouse('mouseMoved', 640 + i * 15, 360 + i * 3, 'right', 2); await page.sleep(30); }
  await mouse('mouseReleased', 940, 420, 'right');
  await key('keyDown', 'a');
  await page.sleep(700);
  await page.shot('build/walk2.png');
  await key('keyUp', 'a');
  await mouse('mouseWheel', 640, 360, 'none', 0, { deltaX: 0, deltaY: 500 });
  await page.sleep(1000);
  await page.shot('build/walk3.png');
};
