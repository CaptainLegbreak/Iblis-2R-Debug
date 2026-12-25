// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14094B0F0;
struct Object_14094B0F0
{
    void* p00;                          // 0x00
};

extern char g_0000000149992928[];   // 0x0000000149992928
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x000000014094B0F0
bool sub_000000014094B0F0(Object_14094B0F0* pArg1, ...)
{
    void* pLocal1 = (void*)20;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149992928, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
