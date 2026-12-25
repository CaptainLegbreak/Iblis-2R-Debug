// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140C74950;
struct Object_140C74950
{
    void* p00;                          // 0x00
};

extern char g_00000001499CA3C0[];   // 0x00000001499CA3C0
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140C74950
bool sub_0000000140C74950(Object_140C74950* pArg1, ...)
{
    void* pLocal1 = (void*)797;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499CA3C0, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
