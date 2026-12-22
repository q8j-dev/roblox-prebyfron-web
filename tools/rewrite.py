import json, os, re
h = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
R = {
    'EnterCriticalSection': (1, 'lock_enter({0});'),
    'LeaveCriticalSection': (1, 'lock_leave({0});'),
    'TryEnterCriticalSection': (1, 'eax=lock_try({0});'),
    'InitializeCriticalSection': (1, 'lock_init({0});'),
    'InitializeCriticalSectionAndSpinCount': (2, 'lock_init({0});eax=1;'),
    'InitializeCriticalSectionEx': (3, 'lock_init({0});eax=1;'),
    'DeleteCriticalSection': (1, 'lock_free({0});'),
    'InitializeSRWLock': (1, 'M32({0},0)=0;'),
    'AcquireSRWLockExclusive': (1, 'srw_lock({0});'),
    'ReleaseSRWLockExclusive': (1, 'srw_unlock({0});'),
    'AcquireSRWLockShared': (1, 'srw_lock_shared({0});'),
    'ReleaseSRWLockShared': (1, 'srw_unlock_shared({0});'),
    'InitializeConditionVariable': (1, 'M32({0},0)=0;'),
    'WakeConditionVariable': (1, 'cond_wake({0});'),
    'WakeAllConditionVariable': (1, 'cond_wake_all({0});'),
    'SleepConditionVariableCS': (3, 'eax=cond_wait({0},{1},{2});'),
    'SleepConditionVariableSRW': (4, 'eax=cond_wait_srw({0},{1},{2});'),
    'InitOnceBeginInitialize': (4, 'once_begin({0},{2});eax=1;'),
    'InitOnceComplete': (3, 'once_end({0},!({1}&4));eax=1;'),
    'TlsAlloc': (0, 'eax=tls_new();'),
    'TlsGetValue': (1, 'eax=tls_get({0});'),
    'TlsSetValue': (2, 'tls_set({0},{1});eax=1;'),
    'TlsFree': (1, 'tls_free({0});eax=1;'),
    'GetLastError': (0, 'eax=0;'),
    'SetLastError': (1, ''),
    'GetCurrentThreadId': (0, 'eax=thread_id();'),
    'GetCurrentProcessId': (0, 'eax=1;'),
    'GetCurrentThread': (0, 'eax=thread_self();'),
    'GetCurrentProcess': (0, 'eax=0;'),
    'Sleep': (1, 'time_sleep({0});'),
    'SleepEx': (2, 'time_sleep({0});eax=0;'),
    'QueryPerformanceCounter': (1, 'M64({0},0)=time_ticks();eax=1;'),
    'QueryPerformanceFrequency': (1, 'M64({0},0)=10000000;eax=1;'),
    'GetTickCount': (0, 'eax=time_ms();'),
    'timeGetTime': (0, 'eax=time_ms();'),
    'timeBeginPeriod': (1, 'eax=0;'),
    'timeEndPeriod': (1, 'eax=0;'),
    'GetSystemTimeAsFileTime': (1, 'M64({0},0)=time_date();'),
    'CreateEventA': (4, 'eax=event_new({1},{2});'),
    'CreateEventW': (4, 'eax=event_new({1},{2});'),
    'SetEvent': (1, 'eax=event_set({0});'),
    'ResetEvent': (1, 'eax=event_reset({0});'),
    'CreateSemaphoreA': (4, 'eax=sem_new({1},{2});'),
    'CreateSemaphoreW': (4, 'eax=sem_new({1},{2});'),
    'ReleaseSemaphore': (3, 'eax=sem_release({0},{1},{2});'),
    'CreateMutexA': (3, 'eax=mutex_new({1});'),
    'CreateMutexW': (3, 'eax=mutex_new({1});'),
    'ReleaseMutex': (1, 'eax=mutex_release({0});'),
    'WaitForSingleObject': (2, 'eax=wait_one({0},{1});'),
    'WaitForSingleObjectEx': (3, 'eax=wait_one({0},{1});'),
    'WaitForMultipleObjects': (4, 'eax=wait_many({0},{1},{2},{3});'),
    'WaitForMultipleObjectsEx': (5, 'eax=wait_many({0},{1},{2},{3});'),
    'CloseHandle': (1, 'sync_free({0});eax=1;'),
    'SetThreadPriority': (2, 'eax=1;'),
    'SetThreadAffinityMask': (2, 'eax=1;'),
    'ResumeThread': (1, 'eax=thread_resume({0});'),
    'GetProcessHeap': (0, 'eax=1;'),
    'HeapFree': (3, 'guest_free({2});eax=1;'),
    'LocalFree': (1, 'guest_free({0});eax=0;'),
    'GlobalFree': (1, 'guest_free({0});eax=0;'),
    'GlobalLock': (1, 'eax={0};'),
    'GlobalUnlock': (1, 'eax=1;'),
    'CoTaskMemAlloc': (1, 'eax=guest_alloc({0});'),
    'CoTaskMemFree': (1, 'guest_free({0});'),
    'EncodePointer': (1, 'eax={0};'),
    'DecodePointer': (1, 'eax={0};'),
    'InitializeSListHead': (1, 'M64({0},0)=0;'),
    'InterlockedPushEntrySList': (2, 'eax=slist_push({0},{1});'),
    'InterlockedPopEntrySList': (1, 'eax=slist_pop({0});'),
    'MultiByteToWideChar': (6, 'eax=utf8_to_wide({2},{3},{4},{5});'),
    'WideCharToMultiByte': (8, 'eax=wide_to_utf8({2},{3},{4},{5});'),
    'IsDebuggerPresent': (0, 'eax=0;'),
    'OutputDebugStringA': (1, 'web_log("%s",(char*)P({0}));'),
    'OutputDebugStringW': (1, ''),
    'SystemFunction036': (2, 'random_bytes({0},{1});eax=1;'),
    'IsWow64Process': (2, 'M32({1},0)=0;eax=1;'),
    'FreeLibrary': (1, 'eax=1;'),
    'GetProcAddress': (2, 'eax=0;'),
    'SetErrorMode': (1, 'eax=0;'),
    'SetUnhandledExceptionFilter': (1, 'eax=0;'),
    'CoInitialize': (1, 'eax=0;'),
    'CoInitializeEx': (2, 'eax=0;'),
    'OleInitialize': (1, 'eax=0;'),
    'CoUninitialize': (0, ''),
    'OleUninitialize': (0, ''),
    'GetACP': (0, 'eax=65001;'),
    'GetOEMCP': (0, 'eax=65001;'),
    'AreFileApisANSI': (0, 'eax=0;'),
    'IsValidCodePage': (1, 'eax=1;'),
    'GetSystemTime': (1, 'time_date_parts({0});'),
    'GetLocalTime': (1, 'time_date_parts({0});'),
    'FileTimeToSystemTime': (2, 'time_split(M64({0},0),{1});eax=1;'),
    'SystemTimeToFileTime': (2, 'M64({1},0)=time_join({0});eax=1;'),
    'K32GetProcessMemoryInfo': (3, 'mem_usage({1},{2});eax=1;'),
    'CoCreateGuid': (1, 'random_bytes({0},16);M8({0},7)=(M8({0},7)&15)|0x40;M8({0},8)=(M8({0},8)&63)|0x80;eax=0;'),
    'MessageBoxA': (4, 'web_alert({1},{2});eax=1;'),
    'PostQuitMessage': (1, 'web_quit({0});'),
    'GetForegroundWindow': (0, 'eax=web_focused();'),
    'GetClientRect': (2, 'M64({1},0)=0;M32({1},8)=web_view_w();M32({1},0xc)=web_view_h();eax=1;'),
    'inet_ntop': (4, 'eax=net_text({0},{1},{2},{3});'),
    'inet_pton': (3, 'eax=net_parse({0},{1},{2});'),
    '8': (1, 'eax=__builtin_bswap32({0});'),
    '14': (1, 'eax=__builtin_bswap32({0});'),
    '9': (1, 'eax=__builtin_bswap16((u16){0});'),
    '15': (1, 'eax=__builtin_bswap16((u16){0});'),
    '111': (0, 'eax=0;'),
    '112': (1, ''),
}
SPECIAL = {'26c0755': 'eax=122;', '26ced7a': 'eax=122;'}

def short(n): return n[7:] if n.startswith('ws2_32_') else n.split('_', 1)[-1]

def num(x):
    m = re.fullmatch(r'0*([0-9A-F]+)(h?)', x)
    return int(m[1], 16 if m[2] else 10) if m else None

def code(a, n, ar):
    if a in SPECIAL: return SPECIAL[a]
    n = n.lstrip('?')
    n = short(n)
    if n == 'HeapAlloc':
        fl = num(ar[1]) if len(ar) > 1 else None
        c = (3, 'eax=guest_zalloc({2});' if fl == 8 else 'eax=guest_alloc({2});') if fl in (0, 8) else None
    elif n == 'GlobalAlloc' or n == 'LocalAlloc':
        fl = num(ar[0]) if ar else None
        c = (2, 'eax=guest_zalloc({1});' if fl & 0x40 else 'eax=guest_alloc({1});') if fl is not None else None
    elif n == 'HeapReAlloc':
        c = (4, 'eax=guest_realloc({2},{3});') if len(ar) > 1 and num(ar[1]) == 0 else None
    elif n == 'IsProcessorFeaturePresent':
        k = num(ar[0]) if ar else None
        c = (1, 'eax=%d;' % (k in (6, 10, 13))) if k is not None else None
    elif n in ('GetModuleHandleA', 'GetModuleHandleW'):
        k = num(ar[0]) if ar else None
        c = (1, 'eax=%s;' % ('0' if k else '0x400000')) if k is not None else None
    else: c = R.get(n)
    if not c: return None
    t = re.sub(r'\{(\d)\}', lambda m: 'M32(esp,%d)' % (4 * int(m[1])), c[1])
    return t + ('esp+=%d;' % (4 * c[0]) if c[0] else '')

if __name__ == '__main__':
    d = json.load(open(h + '/build/args.json'))
    ran = set(open(h + '/build/ran.txt').read().split())
    hand = set()
    for f in os.listdir(h + '/src'):
        if f.endswith(('.c', '.cpp')): hand |= set(re.findall(r'HAND\(([0-9a-f]+)\)', open(h + '/src/' + f).read()))
    ed = []
    for l in open(h + '/src/edits.txt'):
        a = l.split(' ', 1)[0].split('-')
        if len(a) > 1: ed.append((int(a[0], 16), int(a[1], 16)))
    known = set(R) | {'HeapAlloc', 'GlobalAlloc', 'LocalAlloc', 'HeapReAlloc', 'IsProcessorFeaturePresent', 'GetModuleHandleA', 'GetModuleHandleW'}
    out, miss = {}, []
    for a, (f, n, ar, nx) in d.items():
        if f in hand or any(s <= int(a, 16) < e for s, e in ed): continue
        c = code(a, n, ar)
        if c is not None: out[int(a, 16)] = c
        elif f in ran: miss.append((n, f, a, ar[:8], nx[:2]))
        elif short(n) in known: miss.append(('unrun', n, f, a, ar[:4]))
    open(h + '/src/sites.txt', 'w').write(''.join('%x-%x %s\n' % (a, a + 1, out[a]) for a in sorted(out)))
    print(len(out))
    for m in miss: print(*m)
