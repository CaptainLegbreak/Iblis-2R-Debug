// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14094B810;
struct Object_14094B810
{
    void* p00;                          // 0x00
};

extern char g_0000000149992968[];   // 0x0000000149992968
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x000000014094B810
bool sub_000000014094B810(Object_14094B810* pArg1, ...)
{
    void* pLocal1 = (void*)4;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149992968, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
