// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140DADC00;
struct Object_140DADC00
{
    void* p00;                          // 0x00
};

extern char g_00000001499D9B30[];   // 0x00000001499D9B30
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140DADC00
bool sub_0000000140DADC00(Object_140DADC00* pArg1, ...)
{
    void* pLocal1 = (void*)1022;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499D9B30, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
