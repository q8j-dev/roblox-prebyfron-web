registerProcessor('client', class extends AudioWorkletProcessor {
  constructor(o) {
    super();
    const { memory, at } = o.processorOptions;
    this.head = new Int32Array(memory, at, 4);
    this.data = new Float32Array(memory, at + 16, this.head[3] * 2);
  }
  process(_, [[left, right]]) {
    const h = this.head;
    const d = this.data;
    const size = h[3];
    const at = Atomics.load(h, 1);
    const n = Math.min(left.length, (Atomics.load(h, 0) - at) | 0);
    for (let i = 0; i < n; i++) {
      const k = ((at + i) & size - 1) * 2;
      left[i] = d[k];
      right[i] = d[k + 1];
    }
    Atomics.store(h, 1, at + n);
    Atomics.add(h, 2, 1);
    Atomics.notify(h, 2);
    return true;
  }
});
