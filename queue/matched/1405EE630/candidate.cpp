// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_1405EE630;
struct Object_1405EE630
{
    void* p00;                          // 0x00
};

extern char g_000000014996A450[];   // 0x000000014996A450
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x00000001405EE630
bool sub_00000001405EE630(Object_1405EE630* pArg1, ...)
{
    void* pLocal1 = (void*)12;
    return sub_0000000140334FE0((D2AssertSite*)g_000000014996A450, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
