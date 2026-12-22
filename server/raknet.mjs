export function connect(peer) {
  console.log('udp open');
  peer.message = (d) => console.log(`udp ${d.readUInt16BE(4)} ${d.length - 6} ${d.subarray(6, 70).toString('hex')}`);
  peer.close = () => console.log('udp close');
}
