// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143488820;
struct Object_143488820
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xFF];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xFF];
    int an2C8[1];                           // 0x2C8
    char _unk0x2CC[0x44];
    void* p310;                             // 0x310
    int n318;                               // 0x318
};

extern char g_00000001481F1B30[];   // 0x00000001481F1B30
void sub_00000001434882B0(void*);   // 0x00000001434882B0
void sub_0000000143488650(void*);   // 0x0000000143488650
int sub_0000000143488820(Object_143488820*, int, int, int);   // 0x0000000143488820

// 0x0000000143486BD0
void* sub_0000000143486BD0(Object_143488820* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = g_00000001481F1B30;
    pArg1->p310 = pArg2;
    pArg1->n318 = nArg3;
    memset(&pArg1->n08, 0, 192);
    memset(&pArg1->nC8, 0, 256);
    memset(&pArg1->n1C8, 0, 256);
    pArg1->an2C8[0] = sub_0000000143488820(pArg1, 0x800, 0, pArg1->n318 - 1);
    for (int nLocal1 = 1; nLocal1 <= 16; ++nLocal1)
    {
        pArg1->an2C8[nLocal1] = sub_0000000143488820(pArg1, nLocal1 << 12, pArg1->an2C8[nLocal1 - 1], pArg1->n318 - 1);
    }
    pArg1->an2C8[17] = pArg1->n318 - 1;
    sub_00000001434882B0(pArg1);
    sub_0000000143488650(pArg1);
    return pArg1;
}
