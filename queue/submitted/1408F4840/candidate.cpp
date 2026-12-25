// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_1408F4840;
struct Object_1408F4840_1;
struct Object_1408F4840
{
    void* p00;                          // 0x00
    Object_1408F4840_1* p08;            // 0x08
};
struct Object_1408F4840_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

extern char g_000000014998FDC0[];   // 0x000000014998FDC0
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0

// 0x00000001408F4840
bool sub_00000001408F4840(Object_1408F4840* pArg1, ...)
{
    return sub_0000000140334FE0((D2AssertSite*)g_000000014998FDC0, *(void*const*)pArg1->p00, *(void*const*)(&pArg1->p08->n18));
}
