// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_144032380;
struct Object_144032380
{
    void* p00;                          // 0x00
};

extern char g_0000000149C9A260[];   // 0x0000000149C9A260
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000144032380
bool sub_0000000144032380(Object_144032380* pArg1, ...)
{
    void* pLocal1 = (void*)27;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149C9A260, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
