// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Object_140ECAEB0;
struct Object_140ECAEB0_1;
struct Object_140ECAEB0_2;
struct ROOM;
struct UNIT;
struct Object_140ECAEB0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ECAEB0_1
{
    Object_140ECAEB0_2* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140ECAEB0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECAEB0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};

void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void MONSTERS_GetMinionSpawnInfo(void*, void*, void*, void*, void*, int, void*);   // 0x0000000140ADC300
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC5410(UNIT*);   // 0x0000000140CC5410
void sub_0000000140CC9310(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC9310
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ECAEB0
void sub_0000000140ECAEB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECAEB0_1* pArg3)
{
    Object_140ECAEB0* pLocal1 = pArg3->p28;
    Object_140ECAEB0_2* pLocal2 = pArg3->p00;
    unsigned char nLocal3 = pArg3->n38;
    if (pLocal2->n4C != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal3] * 25);
        pLocal2->n4C = 0;
        return;
    }
    if (pLocal2->n48 == 0 && pLocal2->n44 < pLocal1->an90[(unsigned long long)(unsigned int)nLocal3])
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        sub_0000000140CC9310(pArg1, pArg2, nLocal5, nLocal4, 8);
        sub_0000000140CC98F0(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal3]);
        pLocal2->n48 = 1;
        return;
    }
    if (pLocal2->n48 != 0)
    {
        int nLocal6;
        int nLocal7;
        int nLocal8;
        int nLocal9;
        MONSTERS_GetMinionSpawnInfo(pArg2, &nLocal6, &nLocal8, &nLocal9, &nLocal7, 0, (void*)sub_0000000140CC5410);
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal8;
        ROOM* pLocal12 = UnitGetRoom(pArg2);
        ROOM* pLocal13 = COLLISION_GetRoomBySubTileCoordinates(pLocal12, nLocal11, nLocal10);
        if (pLocal13)
        {
            void* pLocal14 = sub_0000000140CA3EF0(pArg1, pLocal13, nLocal8, nLocal9, nLocal6, nLocal7, 2, 66);
            if (pLocal14)
            {
                sub_00000001409F45B0(pLocal14, 1);
                ++pLocal2->n44;
            }
        }
        sub_0000000140CC98F0(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal3]);
        pLocal2->n48 = 0;
        pLocal2->n4C = 1;
    }
}
