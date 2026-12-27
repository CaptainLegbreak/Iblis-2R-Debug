// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B3A490_1;
struct Object_140B3A490_2;
struct Object_140B3A490_3;
struct Object_140B3A490_3
{
    char _unk0x00[0x127];
    unsigned char n127;                     // 0x127
};
struct Object_140B3A490_2
{
    Object_140B3A490_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140B3A490_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B3A490_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_00000001409AD400(unsigned char, DRLG_ROOM*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A2A710(void*);   // 0x0000000140A2A710
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890

// 0x0000000140B3A490
void* sub_0000000140B3A490(unsigned char nArg1, DRLG_LEVEL* pArg2, int* pArg3, int* pArg4)
{
    DRLG_ROOM* pLocal1 = pArg2->ptRoomFirst;
    while (pLocal1)
    {
        if (sub_0000000140A2A710(pLocal1))
        {
            sub_00000001409AD400(nArg1, pLocal1);
            Object_140B3A490_1* pLocal2 = (*(Object_140B3A490_1 **)&pLocal1->pA0);
            while (pLocal2)
            {
                Object_140B3A490_2 tLocal3;
                if (pLocal2->n20 == 2 && pLocal2->n04 < DataTablesGetNumObjects(nArg1) && (tLocal3.p00 = (Object_140B3A490_3*)sub_0000000140A82780(nArg1, pLocal2->n04))->n127 & 0x40)
                {
                    *pArg3 = pLocal2->n08 / 5 + pLocal1->tCoords.nBackCornerTileX;
                    *pArg4 = pLocal2->n24 / 5 + pLocal1->tCoords.nBackCornerTileY;
                    return pLocal1;
                }
                pLocal2 = pLocal2->p10;
            }
            return pLocal1;
        }
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}
