// Source/D2Game/Quests/a2q0.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Game/QuestsPrivate.h"


struct Object_140EA4290;
struct Object_140EA4290_1;
struct Object_140EA4290_2;
struct Object_140EA4380;
struct Object_140EA4380_1;
struct Object_140EA4380_2;
struct Object_140EA4530;
struct Object_140EA4530_1;
struct Object_140EA4530_2;


struct Object_140EA4290
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140EA4290_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140EA4290_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA4380
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140EA4380_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EA4380_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA4530
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140EA4530_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140EA4530_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};




void ACT2Q0_Callback11_ScrollMessage(Object_140EA4290_1* pArg1, Object_140EA4290* pArg2);
void ACT2Q0_Callback00_NpcActivate(Object_140EA4380* pArg1, Object_140EA4380_1* pArg2);
bool ACT2Q0_ActiveFilterCallback(void* pArg1, short nArg2, void* pArg3, void* pArg4);
int ACT2Q0_Callback10_PlayerLeavesGame(Object_140EA4530* pArg1, Object_140EA4530_2* pArg2);


// 0x0000000140EA4290
void ACT2Q0_Callback11_ScrollMessage(Object_140EA4290_1* pArg1, Object_140EA4290* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    if (nLocal1 == 201)
    {
        if (nLocal2 == 253)
        {
            sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18), 8, 0);
            sub_0000000140DA0740(pArg2->p00, 8, 13);
        }
        return;
    }
    if (nLocal1 == 244 && nLocal2 == 125)
    {
        Object_140EA4290_1* pLocal3 = pArg1;
        Object_140EA4290_2* pLocal4 = (Object_140EA4290_2*)(&pLocal3->n20);
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal4->n00, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 43));
    }
}

// 0x0000000140EA4380
void ACT2Q0_Callback00_NpcActivate(Object_140EA4380* pArg1, Object_140EA4380_1* pArg2)
{
    Object_140EA4380* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 57);
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 201)
    {
        if (!sub_00000001409A5180(pLocal3, 8, 0))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, 201, 0);
        return;
    }
    if (nLocal2 == 244)
    {
        Object_140EA4380_2* pLocal4 = (Object_140EA4380_2*)(&pLocal1->n20);
        if (sub_00000001409A5180(pLocal3, 4, 14) == 1 && !((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal4->n00, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 69)))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, 244, 1);
            ACT1Q4_RemovePlayerGUID(pLocal1->p08, pArg2->p18);
        }
    }
}

// 0x0000000140EA44E0
bool ACT2Q0_ActiveFilterCallback(void* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 201 && !sub_00000001409A5180(pArg4, 8, 0))
    {
        return true;
    }
    return false;
}

// 0x0000000140EA4530
int ACT2Q0_Callback10_PlayerLeavesGame(Object_140EA4530* pArg1, Object_140EA4530_2* pArg2)
{
    Object_140EA4530* pLocal1 = pArg1;
    Object_140EA4530_1* pLocal2 = (Object_140EA4530_1*)(&pLocal1->n20);
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n00), UnitGetIdEx((UNIT*)(pArg2->p18), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q0.cpp", 107));
}

