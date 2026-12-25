// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_141021F40;
struct Object_141021F40
{
    void* p00;                          // 0x00
};

extern char g_00000001499F6B48[];   // 0x00000001499F6B48
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000141021F40
bool sub_0000000141021F40(Object_141021F40* pArg1, ...)
{
    void* pLocal1 = (void*)50;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499F6B48, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
