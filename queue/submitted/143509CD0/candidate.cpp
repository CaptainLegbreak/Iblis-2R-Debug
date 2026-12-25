// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_143509CD0;
struct Object_143509CD0_1;
struct Object_143509CD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143509CD0_1
{
    void* p00;                          // 0x00
    Object_143509CD0* p08;              // 0x08
};

extern char g_0000000149AC48C8[];   // 0x0000000149AC48C8
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x0000000143509CD0
bool sub_0000000143509CD0(Object_143509CD0_1* pArg1, ...)
{
    void* pLocal1 = (void*)((long long)pArg1->p08->p10 & 0x7FFFFFFFFFFFFFFFLL);
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149AC48C8, *(void*const*)pArg1->p00, *(void*const*)(&pLocal1));
}
