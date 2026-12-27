// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149AEE740;   // 0x0000000149AEE740
void bcAtomicThreadFence(int);   // 0x0000000141A0DEF0

// 0x0000000143780F10
void* sub_0000000143780F10(void* handler)
{
    void* previous = g_0000000149AEE740;
    bcAtomicThreadFence(3);
    if (handler)
    {
        g_0000000149AEE740 = handler;
    }
    return previous;
}
