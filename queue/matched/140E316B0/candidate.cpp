// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct D2StatListStrc;
struct Game;
struct Object_140E316B0;
struct Object_140E316B0_1;
struct UNIT;
struct Unit;
struct Object_140E316B0_1
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct Object_140E316B0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int an28[1];                            // 0x28
    char _unk0x2C[0x14];
    int an40[1];                            // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};

int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs this caller does not show the class behind the pointer
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140C9DA20(void*, void*, void*);   // 0x0000000140C9DA20
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERAI_SetTargetOverride(void*, int, int);   // 0x0000000140E08080
int sub_0000000140E2B880(void*, UNIT*, int, int);   // 0x0000000140E2B880
void sub_0000000140E31580(void*, void*);   // 0x0000000140E31580
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_CurseStateCallback_ResetAlignment(unsigned char, void*, int, void*);   // 0x0000000140E31620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F720(void*, void*, int, int);   // 0x0000000140E7F720
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E316B0
int sub_0000000140E316B0(UNIT* pArg1, Object_140E316B0* pArg2)
{
    Object_140E316B0* pLocal1 = pArg2;
    if (UnitIsDead(pArg1))
        return 0;
    unsigned char nLocal2 = pLocal1->p00->gameVersion;
    unsigned char nLocal3 = UnitGetType(pArg1) == 1 && sub_0000000140C9DA20(pLocal1->p00, pLocal1->p08, pArg1) && sub_00000001409F6620(pArg1, 1, 1, 1, 1) ? true : false;
    unsigned char nLocal4 = pLocal1->an28[0] > -1 && pLocal1->an28[0] < DataTablesGetNumStats(nLocal2) ? true : false;
    if (!nLocal3 && !nLocal4)
        return 0;
    sub_0000000140BF7DC0(pArg1, pLocal1->n58, 0);
    Object_140E316B0_1 tLocal5;
    memset(&tLocal5, 0, 48);
    tLocal5.p00 = pLocal1->p08;
    tLocal5.p08 = pArg1;
    tLocal5.n10 = pLocal1->n18;
    tLocal5.n14 = pLocal1->n1C;
    tLocal5.n18 = pLocal1->n24;
    tLocal5.n1C = -1;
    tLocal5.n24 = pLocal1->n58;
    tLocal5.p28 = (void*)SKILLS_CurseStateCallback_ResetAlignment;
    D2StatListStrc* pLocal6 = (D2StatListStrc*)sub_0000000140BF07A0(&tLocal5);
    if (!pLocal6)
        return 0;
    int nLocal7 = sub_0000000140BF4DB0(nLocal2, pLocal6, pLocal1->n20);
    StatListSetStat(nLocal2, pLocal6, 202, nLocal7, 0);
    if (nLocal4)
    {
        for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            if (pLocal1->an28[nLocal8] < 0 || pLocal1->an28[nLocal8] >= DataTablesGetNumStats(nLocal2))
                break;
            int nLocal9 = sub_0000000140E2B880(pLocal1->p00, pArg1, pLocal1->an28[nLocal8], pLocal1->an40[nLocal8]);
            StatListSetStat(nLocal2, pLocal6, pLocal1->an28[nLocal8], nLocal9, 0);
        }
    }
    if (pLocal1->n14 != 0)
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 969);
    if (nLocal3)
    {
        int nLocal10 = STATLIST_GetStatValue(nLocal2, pLocal6, 84, 1);
        bool bLocal11 = STATLIST_GetStatValue(nLocal2, pLocal6, 84, 0) == 1;
        unsigned char nLocal12 = nLocal10 == nLocal7 ? true : false;
        if (!nLocal12 && !StatsGetAlignment(pArg1))
        {
            nLocal10 = nLocal7;
            int nLocal13 = pLocal1->n5C;
            int nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(tLocal5.p00)), 100) + 1;
            if (nLocal13 >= nLocal14)
            {
                bLocal11 = true;
                StatListSetStat(nLocal2, pLocal6, 84, 1, 0);
                sub_0000000140C9E540(pArg1, 1, 1);
                sub_0000000140E7F720(pLocal1->p00, pArg1, 0, 9);
                MONSTERAI_SetTargetOverride(pArg1, 3, 0);
                sub_0000000140E31580(pLocal1->p00, pArg1);
            }
            StatListSetStat(nLocal2, pLocal6, 84, nLocal10, 1);
        }
        if (bLocal11)
        {
            EVENT_DeleteEvent(pLocal1->p00, pArg1, 10, 0);
            EVENT_SetEvent((Game*)pLocal1->p00, (Unit*)pArg1, 10, pLocal1->p00->nFrame + pLocal1->n24, 0, 0, 0);
        }
    }
    return 1;
}
