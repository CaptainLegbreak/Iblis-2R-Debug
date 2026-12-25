// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_1450EBF80;
struct Object_1450EBF80
{
    void* p00;                          // 0x00
};

extern char g_0000000149CEA370[];   // 0x0000000149CEA370
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x00000001450EBF80
bool sub_00000001450EBF80(Object_1450EBF80* pArg1, ...)
{
    void* pLocal1 = (void*)32;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149CEA370, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
