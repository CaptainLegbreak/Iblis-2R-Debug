// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142F9F860;
struct Object_142F9F860
{
    void* p00;                          // 0x00
};

extern char g_0000000149A74F18[];   // 0x0000000149A74F18
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000142F9F860
bool sub_0000000142F9F860(Object_142F9F860* pArg1, ...)
{
    void* pLocal1 = (void*)1;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149A74F18, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
