// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140532970;
struct Object_140532970
{
    void* p00;                          // 0x00
};

extern char g_00000001499658D8[];   // 0x00000001499658D8
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140532970
bool sub_0000000140532970(Object_140532970* pArg1, ...)
{
    void* pLocal1 = (void*)2;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499658D8, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
