// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14169EC90;
struct Object_14169EC90
{
    void* p00;                          // 0x00
};

extern char g_0000000149A1D658[];   // 0x0000000149A1D658
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x000000014169EC90
bool sub_000000014169EC90(Object_14169EC90* pArg1, ...)
{
    void* pLocal1 = (void*)13;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A1D658, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
