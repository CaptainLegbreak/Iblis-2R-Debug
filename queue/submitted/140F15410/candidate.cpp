// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2QuestDataStrc;
struct Object_140DA09B0;
struct Object_140F15410;
struct Object_140F15410_1;
struct Quest;
struct UNIT;
struct Object_140F15410_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F15410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x2];
    unsigned char n87;                      // 0x87
    int n88;                                // 0x88
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int n2F0;                               // 0x2F0
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x2C4];
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x47];
    void* ap1D8[1];                         // 0x1D8
};

int sub_000000014090D4E0(unsigned char, void*, int);   // 0x000000014090D4E0
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950
void sub_0000000140DA09B0(D2GameStrc*, Object_140DA09B0*, int, unsigned int);   // 0x0000000140DA09B0
void* sub_0000000140DA1180(void*, unsigned char);   // 0x0000000140DA1180
int sub_0000000140F149F0(void*, void*, void*);   // 0x0000000140F149F0
int sub_0000000140F150B0(void*, void*, void*);   // 0x0000000140F150B0
int sub_0000000140F15150(void*, void*, void*);   // 0x0000000140F15150
int sub_0000000140F15290(void*, void*, void*);   // 0x0000000140F15290
bool sub_0000000140F153A0(void*, void*);   // 0x0000000140F153A0

// 0x0000000140F15410
void sub_0000000140F15410(D2QuestDataStrc* pArg1, Object_140F15410_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    Object_140F15410* pLocal2 = (Object_140F15410*)(&pLocal1->n20);
    int nLocal3 = 8;
    D2MonsterRegionStrc* ptRegionStats = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg2->p00->ap1D8[0]), nLocal3);
    if (!ptRegionStats)
    {
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp"
        D2_ASSERT(ptRegionStats != nullptr);
        return;
    }
    pLocal2->n88 = ptRegionStats->n2CC - ptRegionStats->n2D0;
    if (pArg2->p18)
    {
        int nLocal4 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 455);
        if (!sub_0000000140DA0950(&pLocal2->n00, nLocal4))
            sub_0000000140DA07C0(&pLocal2->n00, nLocal4);
    }
    void* pLocal5 = &pArg2->p00->n190;
    void* pLocal6 = (void*)(unsigned long long)DrlgGetActNum(pArg2->p00->nDataSet, nLocal3);
    void* pLocal7 = *(void**)sub_0000000140BA3D00(pLocal5, pLocal6);
    unsigned char nLocal8 = pArg2->p00->nDataSet;
    int nLocal9 = sub_000000014090D4E0(nLocal8, pLocal7, nLocal3);
    if (nLocal9 <= ptRegionStats->n04 && ptRegionStats->n2D0 == ptRegionStats->n2CC)
    {
        sub_0000000140D9F9E0(pLocal1->pGame, (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 466);
        pLocal2->n84 = 1;
        pLocal1->ap270[2] = nullptr;
        QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 469);
        pLocal1->ap270[8] = nullptr;
        sub_0000000140DA0740(pArg2->p00, pLocal1->n2F0, 13);
        sub_0000000140DA09B0(pArg2->p00, (Object_140DA09B0*)(&pLocal2->n00), pLocal1->n2F0, 0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F15290);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F150B0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F15150);
        sub_0000000140DA1180(pLocal1->pGame, 0);
        if (!pLocal2->n87)
        {
            pLocal2->n87 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140F153A0, 8);
        }
        return;
    }
    else if (nLocal9 <= ptRegionStats->n04 && pLocal2->n88 <= 5)
    {
        pLocal1->nStatusFlags = 32;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
        pLocal1->ap270[2] = nullptr;
        return;
    }
    else if (pLocal1->n13 == 4 && pLocal2->n88 > 5)
    {
        pLocal1->nStatusFlags = 32;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
    }
}
