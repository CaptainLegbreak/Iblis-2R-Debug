// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140656970;
struct Object_140656970
{
    void* p00;                          // 0x00
};

extern char g_0000000149971780[];   // 0x0000000149971780
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140656970
bool sub_0000000140656970(Object_140656970* pArg1, ...)
{
    void* pLocal1 = (void*)3;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149971780, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
