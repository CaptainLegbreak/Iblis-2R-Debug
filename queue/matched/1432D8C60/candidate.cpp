// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432D8C60;
struct Object_1432D8C60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    void* p28;                              // 0x28
};

extern char g_00000001481981F8[];   // 0x00000001481981F8
void* sub_00000001432D8ED0(void*);   // 0x00000001432D8ED0

// 0x00000001432D8C60
void* sub_00000001432D8C60(Object_1432D8C60* pArg1)
{
    sub_00000001432D8ED0(pArg1);
    pArg1->p00 = g_00000001481981F8;
    __stosb((unsigned char*)(&pArg1->n10), 0, 24);
    pArg1->p28 = nullptr;
    return pArg1;
}
