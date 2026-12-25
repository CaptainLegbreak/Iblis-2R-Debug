// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14295ED00;
struct Object_14295ED00
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
};

// 0x000000014295ED00
void* sub_000000014295ED00(Object_14295ED00* pArg1)
{
    pArg1->f08 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f00 = 0.0f;
    memset(&pArg1->n0C, 0, 12);
    memset(&pArg1->n18, 0, 12);
    return pArg1;
}
