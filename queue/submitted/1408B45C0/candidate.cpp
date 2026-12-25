// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    ITEMTYPE_SOCKETFILLER_TYPE = 53,
};
struct Object_1408B45C0;
struct UNIT;
struct Object_1408B45C0
{
    void* _unk0x00[2];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void sub_00000001408DF8A0(UNIT*, unsigned char*, int);   // 0x00000001408DF8A0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B45C0
void* sub_00000001408B45C0(UNIT* item, void* pArg2)
{
#line 1031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT(ITEMSIsA(item, ITEMTYPE_SOCKETFILLER_TYPE));
    sub_00000001408DF8A0(item, (unsigned char*)pArg2, 0x400);
    sub_000000014040D210(pArg2, sub_0000000140F44550(0x2B48));
    Object_1408B45C0 tLocal1;
    Object_1408B45C0* pLocal2 = &tLocal1;
    return sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"newline")));
}
