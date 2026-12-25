// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_142B66070;
struct Object_142B66070
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x47];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x47];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x47];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x47];
    unsigned char n140;                     // 0x140
};

void* sub_0000000142B6DE50(void*, void*);   // 0x0000000142B6DE50
void* sub_0000000142B6DE90(void*, void*);   // 0x0000000142B6DE90

// 0x0000000142B66070
void* sub_0000000142B66070(void* pArg1, Object_142B66070* pArg2, unsigned char nArg3)
{
    switch (Byte(nArg3))
    {
    case Byte(0):
        sub_0000000142B6DE90(pArg1, &pArg2->n68);
        return pArg1;
    case Byte(6):
        sub_0000000142B6DE90(pArg1, &pArg2->nB0);
        return pArg1;
    case Byte(7):
        sub_0000000142B6DE90(pArg1, &pArg2->n20);
        return pArg1;
    case Byte(1):
        sub_0000000142B6DE90(pArg1, &pArg2->n140);
        return pArg1;
    case Byte(2):
        sub_0000000142B6DE90(pArg1, &pArg2->nF8);
        return pArg1;
    }
#line 974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
    D2_ASSERT(false);
    sub_0000000142B6DE50(pArg1, nullptr);
    return pArg1;
}
