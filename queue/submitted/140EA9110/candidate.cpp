// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct Object_140EA9110;
struct Object_140EA9110_1;
struct Object_140EA9110_2;
struct UNIT;
struct Object_140EA9110_2
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
};
struct Object_140EA9110_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EA9110
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

extern int g_00000001499E76D0[];   // 0x00000001499E76D0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_InitScrollTextChain(void*, void*, short, int);   // 0x0000000140D9F560
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_CheckPlayerGUID(void*, int);   // 0x0000000140DA0AC0
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA9110
void sub_0000000140EA9110(Object_140EA9110* pArg1, Object_140EA9110_1* pArg2)
{
    Object_140EA9110* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 422);
    if (nLocal3 == 331)
    {
        void* pLocal4 = QUESTS_GetGlobalSeed(pLocal1->p08);
        Object_140EA9110_2* pLocal5 = (Object_140EA9110_2*)(&pLocal1->n20);
        if (pLocal5->n12)
        {
            int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal4, 3) + 8;
            void* pLocal7 = pArg2->p28;
            QUESTS_InitScrollTextChain(pLocal1, pLocal7, nLocal3, nLocal6);
        }
        else
            QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, nLocal3, 7);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 12, 1))
    {
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (QUESTS_CheckPlayerGUID(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 450)))
    {
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (!pLocal1->n14 || !pLocal1->n11)
        return;
    if (sub_00000001409A5180(pLocal2, 12, 0) == 1)
        return;
    if (pLocal1->n14 >= 5 && !sub_00000001409A5180(pLocal2, 12, 13))
        return;
    int nLocal8 = g_00000001499E76D0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 12)
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, nLocal3, nLocal8);
}
