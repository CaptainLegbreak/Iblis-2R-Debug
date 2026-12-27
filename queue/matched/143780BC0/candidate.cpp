// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149AEE740;   // 0x0000000149AEE740
void bcAtomicThreadFence(int);   // 0x0000000141A0DEF0

// 0x0000000143780BC0
bool _bcCallHandleError(void* record, void* detail)
{
    void* handler = g_0000000149AEE740;
    bcAtomicThreadFence(2);
    void* pLocal2 = handler;
    return ((bool (*)(void*, void*))pLocal2)(record, detail);
}
