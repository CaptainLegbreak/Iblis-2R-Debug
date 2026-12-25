// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142D69E00;
struct Object_142D69E00
{
    void* p00;                          // 0x00
};

extern char g_0000000149A63798[];   // 0x0000000149A63798
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000142D69E00
bool sub_0000000142D69E00(Object_142D69E00* pArg1, ...)
{
    void* pLocal1 = (void*)324;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A63798, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
