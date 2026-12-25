// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14141D0A0;
struct Object_14141D0A0
{
    void* p00;                          // 0x00
};

extern char g_0000000149A00D38[];   // 0x0000000149A00D38
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x000000014141D0A0
bool sub_000000014141D0A0(Object_14141D0A0* pArg1, ...)
{
    void* pLocal1 = (void*)1024;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A00D38, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
