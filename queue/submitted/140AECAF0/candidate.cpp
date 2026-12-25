// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140AECAF0;
struct Object_140AECAF0
{
    void* p00;                          // 0x00
};

extern char g_00000001499ACDF0[];   // 0x00000001499ACDF0
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140AECAF0
bool sub_0000000140AECAF0(Object_140AECAF0* pArg1, ...)
{
    void* pLocal1 = (void*)9;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499ACDF0, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
