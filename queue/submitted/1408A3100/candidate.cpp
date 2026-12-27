// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Object_1408A3100;
struct Object_1408A3100_1;
struct Record_1400C5F30;
struct Object_1408A3100_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1408A3100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x1C];
    int n60;                                // 0x60
    char _unk0x64[0x3C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
unsigned long long sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs eight bytes of the result are used here
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140AF7D60(UNIT*);   // 0x0000000140AF7D60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001408A3100
void sub_00000001408A3100(UNIT* pArg1, UNIT* pArg2, Object_1408A3100* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    Object_1408A3100* pLocal1 = pArg3;
    int nLocal2 = StatsGetCurrentMaxHP(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 6, 0);
    int nLocal4 = pLocal1->n04;
    int nLocal5 = pLocal1->n00;
    if (nLocal3 <= (int)(long long)sub_000000014040F460(nLocal2, pLocal1->n08, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 670) + 1)
        return;
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 677);
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal9, nLocal4);
    if (!pLocal10)
        return;
    int nLocal11 = pLocal10->an140[0];
    (void)(nLocal11 >= 0 && nLocal11 < DataTablesGetNumMissileStats(nLocal9) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 687), 0));
    if (nLocal11 < 0 || nLocal11 >= DataTablesGetNumMissileStats(nLocal9))
        return;
    if (nLocal6 == 0 || nLocal7 == 0)
        return;
    Object_1408A3100_1* pLocal12 = (Object_1408A3100_1*)sub_00000001403A83B0(nLocal9, nLocal8);
    if (!pLocal12)
        return;
    UNITS_SetUnitFlag40(pArg1, 1);
    Object_14057F5D0 tLocal13;
    sub_000000014057F5D0(&tLocal13);
    memset(&tLocal13, 0, 152);
    tLocal13.n00 = 0x2021;
    tLocal13.p08 = pArg1;
    tLocal13.p10 = pArg2;
    tLocal13.n2C = nLocal6 + (int)sub_0000000140491090(UNITS_GetSeed(pArg1), 3) - 1;
    tLocal13.n30 = nLocal7 + (int)sub_0000000140491090(UNITS_GetSeed(pArg1), 3) - 1;
    tLocal13.n24 = nLocal6;
    tLocal13.n28 = nLocal7;
    tLocal13.n3C = nLocal4;
    tLocal13.n40 = nLocal5;
    tLocal13.n20 = nLocal11;
    if (pLocal12->an04[1] & gdwBitMasks[2])
        tLocal13.n60 = sub_0000000140AE7590(nLocal9, (UNIT*)pArg1, pLocal10->an16C[0], nLocal4, nLocal5);
    else if (pLocal12->an04[1] & gdwBitMasks[3])
        tLocal13.n60 = sub_0000000140AE7590(nLocal9, (UNIT*)pArg1, pLocal10->an16C[2], nLocal4, nLocal5);
    else
        tLocal13.n60 = sub_0000000140AE7590(nLocal9, (UNIT*)pArg1, pLocal10->an16C[1], nLocal4, nLocal5);
    UNIT* pLocal14 = nullptr;
    pLocal14 = (UNIT*)sub_000000014061AB90(&tLocal13, 0);
    if (!pLocal14)
        return;
    Record_1400C5F30* pLocal15 = sub_00000001403A81B0(nLocal9, nLocal11);
    int nLocal16 = pLocal15->an7C[0];
    float* pLocal17 = (float*)sub_0000000140AF7D60(pLocal14);
    *pLocal17 = (float)(nLocal16 * 40);
}
