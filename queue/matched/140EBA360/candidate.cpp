// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBA360;
struct Object_140EBA360_1;
struct ROOM;
struct UNIT;
struct Object_140EBA360_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0xA];
    short anA2[1];                          // 0xA2
};
struct Object_140EBA360
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBA360_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EBA360
void sub_0000000140EBA360(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA360* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBA360_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    int nLocal7 = 0;
    int nLocal8 = pLocal5->an96[(unsigned long long)(unsigned int)nLocal6];
    int nLocal9 = pLocal5->an90[(unsigned long long)(unsigned int)nLocal6];
    if (sub_0000000140E90660(pArg2))
        nLocal7 = 1;
    else if (nLocal1 < nLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < nLocal9)
        nLocal7 = 1;
    else if (RoomGetLevelID(UnitGetRoom(pArg2)) == 17)
        nLocal7 = 1;
    if (nLocal7 != 0)
    {
        sub_0000000140CC9B00(pArg2, 0, 100, 0);
        sub_0000000140CC8CD0(pArg1, pArg2, pLocal3);
        return;
    }
    sub_0000000140CC8570(pArg1, pArg2, 3);
}
