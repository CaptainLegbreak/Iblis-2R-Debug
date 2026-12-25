// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141116FD0;
struct Object_141116FD0_1;
struct Object_141116FD0
{
    Object_141116FD0_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_141116FD0_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};

extern char g_0000000145E12AB8[];   // 0x0000000145E12AB8
extern char g_00000001499FB6C0[];   // 0x00000001499FB6C0
bool sub_00000001410C7950(void*, void*, void*, void*, void*);   // 0x00000001410C7950

// 0x0000000141116FD0
bool sub_0000000141116FD0(Object_141116FD0* pArg1, ...)
{
    return sub_00000001410C7950(g_00000001499FB6C0, (void*)"The size of the asset cache has been exceeded! Significantly more assets are being loaded than expected.", g_0000000145E12AB8, &pArg1->p00->n70, pArg1->p08);
}
