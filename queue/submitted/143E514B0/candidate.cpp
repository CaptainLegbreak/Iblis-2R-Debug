// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_143E514B0;
struct Object_143E514B0
{
    void* p00;                          // 0x00
};

extern char g_0000000149C81650[];   // 0x0000000149C81650
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000143E514B0
bool sub_0000000143E514B0(Object_143E514B0* pArg1, ...)
{
    void* pLocal1 = (void*)43;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149C81650, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
