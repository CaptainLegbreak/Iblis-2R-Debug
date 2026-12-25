// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_140CBC490;
struct Object_140CBC490
{
    void* p00;                          // 0x00
};

extern char g_00000001499CF9C8[];   // 0x00000001499CF9C8
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000140CBC490
bool sub_0000000140CBC490(Object_140CBC490* pArg1, ...)
{
    void* pLocal1 = (void*)7;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499CF9C8, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
