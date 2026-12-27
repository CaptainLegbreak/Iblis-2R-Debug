// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140AE6180;
struct ROOM;
struct UNIT;
struct Object_140E88FF0;
struct Object_140E88FF0_1;
struct Object_140E88FF0_2;
struct Object_140E88FF0_3;
struct Object_140E88FF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E88FF0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x1C];
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x10];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0xC];
    int nE0;                            // 0xE0
    char _unk0xE4[0x24];
    int n108;                           // 0x108
    char _unk0x10C[0x34];
};
struct Object_140E88FF0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140E88FF0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* D2RoomSearchStrc(void*);   // 0x000000014048CC30
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* begin(void*);   // 0x000000014048D3C0
void* end(void*);   // 0x000000014048D490
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int OBJMODE_IsLivingPlayerOrMonster(unsigned char, void*, void*);   // 0x0000000140E882C0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E88FF0
void D2GAME_SHRINES_Storm(unsigned char nArg1, Object_140E88FF0* pArg2, Object_140E88FF0_2* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2->p08);
    int nLocal2 = UnitGetGameX((UNIT*)pArg2->p08);
    int nLocal3 = UnitGetGameY((UNIT*)pArg2->p08);
    Object_140E88FF0_1 tLocal4;
    __stosb((unsigned char*)(&tLocal4.n40), 0, 88);
    tLocal4.n40 = 0x583;
    tLocal4.n60 = nLocal2;
    tLocal4.n64 = nLocal3;
    tLocal4.n68 = pArg3->n08;
    D2RoomSearchStrc(&tLocal4);
    __stosb((unsigned char*)(&tLocal4.p18), 0, 40);
    tLocal4.p18 = pLocal1;
    tLocal4.p20 = (void*)OBJMODE_IsLivingPlayerOrMonster;
    tLocal4.p28 = &tLocal4.n40;
    tLocal4.n30 = 0;
    tLocal4.n34 = nLocal2;
    tLocal4.n38 = nLocal3;
    tLocal4.n3C = pArg3->n08;
    sub_0000000140AE6180(nArg1, (Object_140AE6180*)(&tLocal4));
    void* pLocal5 = &tLocal4;
    Object_140E88FF0_3* pLocal6 = (Object_140E88FF0_3*)begin(pLocal5);
    void* pLocal7 = end(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_140E88FF0_3*)(&pLocal6->n08))
    {
        void* pLocal8 = pLocal6->p00;
        if (pLocal8)
        {
            int nLocal9 = UnitGetType((UNIT*)pLocal8);
            if ((nLocal9 == 1 || !nLocal9) && !UnitIsDead((UNIT*)pLocal8))
            {
                int nLocal10 = StatsGetCurrentStat((UNIT*)pLocal8, 6, 0) >> 8;
                nLocal10 *= pArg3->n04;
                nLocal10 = nLocal10 / 100;
                nLocal10 <<= 8;
                nLocal10 *= -1;
                sub_0000000140912830((UNIT*)pLocal8, 6, nLocal10, 0);
            }
        }
    }
    int nLocal11 = GameGetNextCastId((D2GameStrc*)pArg2->p00);
    int nLocal12 = 1;
    for (; nLocal12 < 5; ++nLocal12)
    {
        int nLocal13 = 1;
        for (; nLocal13 < 5; ++nLocal13)
        {
            sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4.nA0));
            memset(&tLocal4.nA0, 0, 152);
            tLocal4.nA0 = 3;
            tLocal4.nC4 = UnitGetGameX((UNIT*)pArg2->p08);
            tLocal4.nC8 = UnitGetGameY((UNIT*)pArg2->p08);
            if (nLocal12 & 1)
            {
                tLocal4.nCC = nLocal12 * 5;
            }
            else
            {
                tLocal4.nCC = -nLocal12 * 5;
            }
            if (nLocal13 & 1)
            {
                tLocal4.nD0 = nLocal13 * 5;
            }
            else
            {
                tLocal4.nD0 = -nLocal13 * 5;
            }
            tLocal4.pA8 = pArg2->p10;
            tLocal4.nC0 = 62;
            int nLocal14 = StatsGetCurrentStat((UNIT*)pArg2->p10, 12, 0);
            nLocal14 = nLocal14 / 5;
            if (nLocal14 < 1)
            {
                nLocal14 = 1;
            }
            if (nLocal14 > 8)
            {
                nLocal14 = 8;
            }
            tLocal4.nE0 = nLocal14;
            tLocal4.n108 = nLocal11;
            MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2->p00, (MissileParams*)(&tLocal4.nA0));
        }
    }
    sub_000000014048CD00(&tLocal4);
}
