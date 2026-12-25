// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443D9100;
struct Object_1443D9100
{
    char _unk0x00[0x13FE0];
    unsigned char n13FE0;                   // 0x13FE0
    unsigned char n13FE1;                   // 0x13FE1
    unsigned char n13FE2;                   // 0x13FE2
    char _unk0x13FE3[0xC];
    unsigned char n13FEF;                   // 0x13FEF
    unsigned char n13FF0;                   // 0x13FF0
    unsigned char n13FF1;                   // 0x13FF1
    char _unk0x13FF2[0x3];
    unsigned char n13FF5;                   // 0x13FF5
    char _unk0x13FF6[0x3];
    unsigned char n13FF9;                   // 0x13FF9
    char _unk0x13FFA[0x3];
    unsigned char n13FFD;                   // 0x13FFD
};

void sub_00000001443D85F0(void*);   // 0x00000001443D85F0

// 0x00000001443D9100
void sub_00000001443D9100(Object_1443D9100* pArg1)
{
    if (pArg1->n13FE0)
    {
        pArg1->n13FE1 = 1;
        pArg1->n13FE2 = 1;
    }
    else
    {
        pArg1->n13FE1 = 0;
        pArg1->n13FE2 = 0;
    }
    pArg1->n13FEF = 0;
    pArg1->n13FF0 = 0;
    memset(&pArg1->n13FF5, 0, 4);
    memset(&pArg1->n13FFD, 0, 4);
    memset(&pArg1->n13FF1, 0, 4);
    memset(&pArg1->n13FF9, 0, 4);
    sub_00000001443D85F0(pArg1);
}
