const codes = { '/': ['Slash', 191], ' ': ['Space', 32], Enter: ['Enter', 13], Escape: ['Escape', 27], Tab: ['Tab', 9], '.': ['Period', 190] };
export const hands = (page) => {
  const code = (k) => codes[k] ?? (/^\d$/.test(k) ? [`Digit${k}`, k.charCodeAt(0)] : [`Key${k.toUpperCase()}`, k.toUpperCase().charCodeAt(0)]);
  const key = (type, k) => {
    const [c, v] = code(k);
    const text = k === 'Enter' ? '\r' : k.length === 1 ? k : undefined;
    return page.send('Input.dispatchKeyEvent', { type, key: k, code: c, windowsVirtualKeyCode: v, ...(type === 'keyDown' && text ? { text } : {}) });
  };
  const mouse = (type, x, y, button = 'none', buttons = 0, more = {}) => page.send('Input.dispatchMouseEvent', { type, x, y, button, buttons, clickCount: type === 'mouseMoved' ? 0 : 1, ...more });
  const tap = async (k) => { await key('keyDown', k); await page.sleep(60); await key('keyUp', k); await page.sleep(60); };
  const type = async (s) => { for (const k of s) await tap(k); };
  const click = async (x, y) => {
    await mouse('mouseMoved', x, y);
    await page.sleep(150);
    await mouse('mousePressed', x, y, 'left', 1);
    await page.sleep(80);
    await mouse('mouseReleased', x, y, 'left');
    await page.sleep(150);
  };
  return { key, mouse, tap, type, click };
};
