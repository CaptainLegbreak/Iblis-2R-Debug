// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDF070;
struct Object_140EDF070_1;
struct Object_140EDF070_2;
struct Object_140EDF070_3;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140EDF070_3
{
    short _unk0x00;
    short n02;                              // 0x02
    short n04;                              // 0x04
    short _unk0x06;
};
struct Object_140EDF070_2
{
    void* _unk0x00[2];
};
struct Object_140EDF070_1
{
    char _unk0x00[0x28];
    Object_140EDF070* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDF070
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EE0FF0(void*, unsigned char, void*);   // 0x0000000140EE0FF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EDF070
void sub_0000000140EDF070(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDF070_1* pArg3)
{
    Object_140EDF070* pLocal1 = pArg3->p28;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal2 != 1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    unsigned char nLocal3 = pArg3->n38;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        Object_140EDF070_2 tLocal5;
        int nLocal6;
        UNIT* pLocal7 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal6, &tLocal5);
        if (pLocal7 && nLocal6 < 20)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 30)
            {
                if (sub_00000001409F5900(pArg2))
                {
                    Object_140EDF070_3 tLocal8;
                    sub_0000000140EE0FF0(pLocal1, nLocal3, &tLocal8);
                    if (tLocal8.n02 > 0)
                    {
                        int nLocal9 = tLocal8.n02 - 1;
                        sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[nLocal9], pLocal1->an1C4[nLocal9], pLocal7, 0, 0, 0);
                        return;
                    }
                    else
                    {
                        sub_0000000140CC9740(pArg1, pArg2, tLocal8.n04, pLocal7);
                        return;
                    }
                }
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal7);
                return;
            }
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 30)
            {
                sub_0000000140CC84A0(pArg1, pArg2, pLocal7, 4, 0);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 20)
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
