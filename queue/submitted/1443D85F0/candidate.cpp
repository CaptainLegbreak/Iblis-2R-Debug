// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443D85F0;
struct Object_1443D85F0
{
    char _unk0x00[0x13FEF];
    unsigned char n13FEF;                   // 0x13FEF
    unsigned char n13FF0;                   // 0x13FF0
    char _unk0x13FF1[0x4];
    unsigned char an13FF5[1];               // 0x13FF5
    char _unk0x13FF6[0x7];
    unsigned char an13FFD[1];               // 0x13FFD
    char _unk0x13FFE[0x8B96];
    int n1CB94;                             // 0x1CB94
};

// 0x00000001443D85F0
void sub_00000001443D85F0(Object_1443D85F0* pArg1)
{
    pArg1->n13FEF = 1;
    pArg1->n13FF0 = 1;
    memset(pArg1->an13FF5, 0, 4);
    memset(pArg1->an13FFD, 0, 4);
    pArg1->an13FF5[0] = 2;
    pArg1->an13FF5[1] = 0;
    pArg1->an13FF5[2] = 254;
    pArg1->an13FF5[3] = 254;
    pArg1->an13FFD[0] = 4;
    if (pArg1->n1CB94 == 0)
        pArg1->an13FFD[1] = 244;
    else
        pArg1->an13FFD[1] = 254;
    pArg1->an13FFD[2] = 2;
    pArg1->an13FFD[3] = 4;
}
