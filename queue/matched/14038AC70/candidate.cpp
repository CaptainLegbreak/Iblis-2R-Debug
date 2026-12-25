// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14038AC70;
struct Object_14038AC70
{
    void* p00;                          // 0x00
};

extern char g_0000000149948480[];   // 0x0000000149948480
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x000000014038AC70
bool sub_000000014038AC70(Object_14038AC70* pArg1, ...)
{
    void* pLocal1 = (void*)8;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149948480, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
