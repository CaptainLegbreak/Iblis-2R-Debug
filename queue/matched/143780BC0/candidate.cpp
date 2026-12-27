// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149AEE740;   // 0x0000000149AEE740
void sub_0000000141A0DEF0(int);   // 0x0000000141A0DEF0

// 0x0000000143780BC0
bool sub_0000000143780BC0(void* record, void* detail)
{
    void* handler = g_0000000149AEE740;
    sub_0000000141A0DEF0(2);
    void* pLocal2 = handler;
    return ((bool (*)(void*, void*))pLocal2)(record, detail);
}
