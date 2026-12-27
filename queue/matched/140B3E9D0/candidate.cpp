// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B3D720_3;
struct Object_140B3E9D0_1;
struct Object_140B3E9D0_2;
struct Object_140B3E9D0_4;
struct Object_140B3E9D0_5;
struct Object_140B3E9D0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140B3E9D0_2
{
    int n00;                            // 0x00
};
struct Object_140B3E9D0_4
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140B3E9D0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B3E9D0_4* p08;            // 0x08
};

void* sub_00000001409A68D0(unsigned char, DRLG*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, DRLG_LEVEL*);   // 0x00000001409A6E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AD400(unsigned char, DRLG_ROOM*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AFA00(unsigned char, int);   // 0x00000001409AFA00
void* sub_0000000140A2A820(unsigned char, DRLG*, int);   // 0x0000000140A2A820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3D720(unsigned char, DRLG_LEVEL*, int, Object_140B3D720_3*, void*);   // 0x0000000140B3D720
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3DA00(unsigned char, void*, void*, void*, unsigned char);   // 0x0000000140B3DA00
void sub_0000000140B3E390(void*, int);   // 0x0000000140B3E390
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140B3E410(void*);   // 0x0000000140B3E410
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140B3E9D0
void sub_0000000140B3E9D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->eDrlgType == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    Object_140B3E9D0_1* pLocal1 = (Object_140B3E9D0_1*)pArg2->p18;
    Object_140B3E9D0_2* pLocal2 = (Object_140B3E9D0_2*)sub_00000001409AFA00(nArg1, pArg2->eLevelId);
    pLocal1->p00 = sub_0000000140B3D720(nArg1, (DRLG_LEVEL*)pArg2, pLocal2->n00, (Object_140B3D720_3*)(&pArg2->tCoords.nBackCornerTileX), &pArg2->tSeed);
    Object_140B3E9D0_5* pLocal3 = (Object_140B3E9D0_5*)pLocal1->p00;
    if (pLocal1->n08 == -1)
    {
        pLocal1->n08 = sub_0000000140B3E410(pLocal1->p00);
    }
    else
    {
        sub_0000000140B3E390(pLocal1->p00, pLocal1->n08);
    }
    sub_0000000140B3DA00(nArg1, pArg2, pLocal1->p00, 0, 0);
    switch (pArg2->eLevelId)
    {
    case 40:
    case 103:
    case 109:
        if (pArg2->ptDrlg->p898 && pLocal3->p08->n2C)
        {
            ((void (*)(int, int, int, int))pArg2->ptDrlg->p898)(pArg2->eLevelId, pLocal3->n04, pArg2->tCoords.nSizeTileX / 2 + pArg2->tCoords.nBackCornerTileX, pArg2->tCoords.nSizeTileY / 2 + pArg2->tCoords.nBackCornerTileY);
        }
        break;
    default:
    {
        if (pArg2->ptDrlg->p858 && pLocal3->p08->n2C)
        {
            void* pLocal4 = sub_0000000140A2A820(nArg1, (DRLG*)pArg2->ptDrlg, pArg2->eLevelId);
            int nLocal5 = 0;
            for (; nLocal5 < 8; ++nLocal5)
            {
                if (((int*)pLocal4)[nLocal5])
                {
                    DRLG_LEVEL* pLocal6 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, (DRLG*)pArg2->ptDrlg, ((int*)pLocal4)[nLocal5]);
                    if (!pLocal6->ptRoomFirst)
                    {
                        sub_00000001409A6E50(nArg1, (DRLG_LEVEL*)pLocal6);
                    }
                }
            }
            DRLG_ROOM* pLocal7 = (DRLG_ROOM*)pArg2->ptRoomFirst;
            while (pLocal7)
            {
                sub_00000001409AD400(nArg1, (DRLG_ROOM*)pLocal7);
                ((void (*)(void*))pArg2->ptDrlg->p858)(pLocal7->hRoom);
                pLocal7 = (DRLG_ROOM*)pLocal7->ptNext;
            }
        }
    }
    }
}
