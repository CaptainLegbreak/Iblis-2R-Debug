// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142EEB720;
struct Object_142EEB720
{
    void* p00;                          // 0x00
};

extern char g_0000000149A6F3D0[];   // 0x0000000149A6F3D0
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000142EEB720
bool sub_0000000142EEB720(Object_142EEB720* pArg1, ...)
{
    void* pLocal1 = (void*)80;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A6F3D0, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
