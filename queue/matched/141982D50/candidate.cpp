// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_141982D50;
struct Object_141982D50
{
    void* p00;                          // 0x00
};

extern char g_0000000149A3F520[];   // 0x0000000149A3F520
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000141982D50
bool sub_0000000141982D50(Object_141982D50* pArg1, ...)
{
    void* pLocal1 = (void*)45;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A3F520, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
