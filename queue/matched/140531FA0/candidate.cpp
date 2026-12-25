// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140531FA0;
struct Object_140531FA0
{
    void* p00;                          // 0x00
};

extern char g_00000001499657D8[];   // 0x00000001499657D8
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140531FA0
bool sub_0000000140531FA0(Object_140531FA0* pArg1, ...)
{
    void* pLocal1 = (void*)6;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499657D8, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
