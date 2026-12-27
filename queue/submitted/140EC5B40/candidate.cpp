// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140EC5B40;
struct Object_140EC5B40_1;
struct Object_140EC5B40_2;
struct ROOM;
struct UNIT;
struct Object_140EC5B40_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC5B40_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EC5B40
{
    Object_140EC5B40_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC5B40_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140CC4520(void*, void*, void*);   // 0x0000000140CC4520
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
int sub_0000000140CC8E60(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC8E60
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E90660(void*);   // 0x0000000140E90660
int sub_0000000140ED5240(void*);   // 0x0000000140ED5240
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EC5B40
void sub_0000000140EC5B40(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EC5B40* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC5B40_1* pLocal4 = pArg3->p28;
    Object_140EC5B40_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = sub_0000000140ED5240(pLocal4);
    int nLocal8 = sub_00000001409F8B50(pArg2);
    if (!sub_0000000140ADC090(pArg2))
    {
        UNIT* pLocal9 = pLocal2;
        if (UnitGetType(pLocal2) == 1)
        {
            int nLocal10;
            int nLocal11;
            sub_0000000140CC4520(pLocal2, &nLocal10, &nLocal11);
            if (nLocal11 == 0)
                pLocal9 = (UNIT*)SUNIT_GetServerUnit(pArg1, nLocal11, nLocal10);
        }
        int nLocal12;
        unsigned char nLocal13;
        unsigned char nLocal14;
        if (pLocal9 && !UnitGetType(pLocal9) && (nLocal13 = (nLocal12 = RoomGetLevelID(UnitGetRoom(pArg2)), (nLocal14 = pArg1->n106, DrlgGetActNum(nLocal14, nLocal12)))) == 2 && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pLocal9), 21, 0))
        {
            sub_0000000140CC9B00(pArg2, 0, nLocal7, 0);
            if (sub_0000000140CC8E60(pArg1, pArg2, pLocal2, 8, 1))
                return;
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 6);
            return;
        }
    }
    if (sub_0000000140E90660(pArg2))
    {
        if (pLocal5->n48 == 0 && nLocal8 < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 0;
            sub_0000000140CC9B00(pArg2, 0, nLocal7, 0);
            if (sub_0000000140CC8E60(pArg1, pArg2, pLocal2, 8, 1))
                return;
            pLocal5->n48 = 5;
        }
        int nLocal15 = UnitGetGameY(pArg2);
        int nLocal16 = UnitGetGameX(pArg2);
        ROOM* pLocal17 = UnitGetRoom(pArg2);
        if (COLLISION_CheckMask(pLocal17, nLocal16, nLocal15, 64))
        {
            if (nLocal1 != 0)
                sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
            else
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 7);
            return;
        }
    }
    if (pLocal5->n48 != 0)
        --pLocal5->n48;
    if (nLocal1 != 0)
    {
        if (pLocal5->n44 == 0 || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 1;
            if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 5, pLocal2);
            else
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal2);
            return;
        }
        pLocal5->n44 = 0;
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 80)
            sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        else
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    pLocal5->n44 = 0;
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9B00(pArg2, 0, nLocal7, 0);
        sub_0000000140CC8CD0((D2GameStrc*)pArg1, pArg2, pLocal2);
        return;
    }
    sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 7);
}
