// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140A2C3D0;
struct Object_140A2C3D0
{
    void* p00;                              // 0x00
    Object_140A2C3D0* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
};

void* sub_0000000140A2D680(void*);   // 0x0000000140A2D680
void* sub_0000000140B3A090(unsigned char, void*, unsigned char, unsigned char);   // 0x0000000140B3A090
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2C3D0
void sub_0000000140A2C3D0(unsigned char nArg1, DRLG_ROOM* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_140A2C3D0* pLocal1 = (Object_140A2C3D0*)sub_0000000140A2D680(sub_0000000141A00380());
    pLocal1->p00 = pArg3;
    pLocal1->p20 = sub_0000000140B3A090(nArg1, (*(void **)&pArg2->ptDrlgLevel), nArg4, 98);
    pLocal1->n10 = 1;
    pLocal1->p08 = (*(Object_140A2C3D0 **)&pArg2->ptWarps);
    (*(Object_140A2C3D0 **)&pArg2->ptWarps) = pLocal1;
}
