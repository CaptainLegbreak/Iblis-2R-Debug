// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14074BC70;
struct Object_14074BC70
{
    void* p00;                          // 0x00
};

extern char g_000000014997D3C0[];   // 0x000000014997D3C0
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x000000014074BC70
bool sub_000000014074BC70(Object_14074BC70* pArg1, ...)
{
    void* pLocal1 = (void*)5;
    return sub_0000000140334FE0((D2AssertSite*)g_000000014997D3C0, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
