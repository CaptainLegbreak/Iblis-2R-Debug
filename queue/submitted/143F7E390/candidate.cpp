// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_143F7E390;
struct Object_143F7E390
{
    void* p00;                          // 0x00
};

extern char g_0000000149C93DC8[];   // 0x0000000149C93DC8
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000143F7E390
bool sub_0000000143F7E390(Object_143F7E390* pArg1, ...)
{
    void* pLocal1 = (void*)10;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149C93DC8, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
