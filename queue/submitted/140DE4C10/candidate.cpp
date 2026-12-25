// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1401B5340;
struct Object_140DE4C10;
struct Object_140DE4C10_1;
struct Object_140DE4C10_2;
struct Object_140DE4C10_3;
struct UNIT;
struct Object_140DE4C10_3
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x17A];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x8];
};
struct Object_140DE4C10_2
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    char _unk0x74[0x10];
    int n84;                                // 0x84
    char _unk0x88[0xFE];
    unsigned short n186;                    // 0x186
    int n188;                               // 0x188
    char _unk0x18C[0x4];
    int an190[1];                           // 0x190
};
struct Object_140DE4C10_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140DE4C10
{
    Object_140DE4C10_2* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
bool sub_0000000140B09870(void*, void*, void*);   // 0x0000000140B09870
void sub_0000000140BF1EA0(void*, void*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
bool sub_0000000140BF4C70(void*, void*, void*, int, int);   // 0x0000000140BF4C70
void sub_0000000140DE4800(void*, void*, void*, int);   // 0x0000000140DE4800
void sub_0000000140DE4950(void*, void*);   // 0x0000000140DE4950
void* sub_0000000140DEB280(void*);   // 0x0000000140DEB280
void sub_0000000140DEB5E0(void*);   // 0x0000000140DEB5E0

// 0x0000000140DE4C10
void sub_0000000140DE4C10(Object_140DE4C10_1* pArg1, Object_1401B5340* pArg2, UNIT* pArg3, Object_140DE4C10* pArg4)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140DE4C10* pLocal1 = pArg4;
    int nLocal2 = 2;
    int nLocal3 = 0;
#line 1500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(sub_0000000140B09870(&pLocal1->n10, &nLocal3, &nLocal2), "bcInRange(data.petDamageCalcFieldIndex, 0, 2)");
    int nLocal4 = StatsGetCurrentMaxHP(pArg3);
    int nLocal5 = StatsGetCurrentStat(pArg3, 6, 0);
    int nLocal6 = sub_0000000140AE7590(pArg1->n106, (Object_1401B5340*)pArg3, pLocal1->p00->an190[pLocal1->n10], pLocal1->n08, pLocal1->n0C);
    if (nLocal5 <= (int)(long long)sub_000000014040F460(nLocal4, nLocal6, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5E3) + 1)
        return;
    sub_0000000140DE4800(pArg1, pArg2, pArg3, nLocal6);
    Object_140DE4C10_3 tLocal7;
    sub_0000000140DEB280(&tLocal7);
    tLocal7.n180 = pLocal1->n08;
    tLocal7.n184 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->p00->an190[3], pLocal1->n08, pLocal1->n0C);
    sub_0000000140BF1EA0(pArg2, &tLocal7, pLocal1->n08, pLocal1->n0C);
    sub_0000000140BF1F90(pArg2, &tLocal7, pLocal1->n08, pLocal1->n0C);
    tLocal7.n00 |= pLocal1->p00->n188;
    tLocal7.n04 = (short)(pLocal1->p00->n186 | 0x4000 | 1);
    int nLocal8 = UnitGetGameX(pArg3);
    int nLocal9 = UnitGetGameY(pArg3);
    int nLocal10 = sub_0000000140AE7590(pArg1->n106, (Object_1401B5340*)pArg3, pLocal1->p00->n84, pLocal1->n08, pLocal1->n0C);
    if (!sub_0000000140BF4C70(pArg1, pArg2, pLocal1->p00, pLocal1->n08, pLocal1->n0C))
        sub_0000000140BF3D90(pArg1, (UNIT*)pArg2, nLocal8, nLocal9, nLocal10, pLocal1->p00->n70, (void*)sub_0000000140DE4950, &tLocal7, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5FC);
    sub_0000000140DEB5E0(&tLocal7);
}
