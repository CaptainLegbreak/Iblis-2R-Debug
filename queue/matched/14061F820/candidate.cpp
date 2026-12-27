// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Record_1400C5F30;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void* sub_000000014061EB60(void*, int, int, int);   // 0x000000014061EB60
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061ED90(void*);   // 0x000000014061ED90
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x000000014061F820
void sub_000000014061F820(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 900));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    if (pLocal2->an40[1] > nLocal3)
    {
        int nLocal4 = pLocal2->an40[1];
        int nLocal5 = pLocal2->an40[0];
        D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
        nLocal3 = sub_000000014063A140(pLocal6, nLocal5, nLocal4);
    }
    int nLocal7 = sub_0000000140AF0260(pArg1);
    D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal7);
    if (!pLocal8)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    UNIT* pLocal9 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal10 = sub_0000000140AF0030(pArg1);
    int nLocal11 = sub_0000000140AE7590(nLocal1, pLocal9, pLocal8->an190[0], nLocal7, nLocal10);
    int nLocal12 = sub_0000000140AE7590(nLocal1, pLocal9, pLocal8->an190[1], nLocal7, nLocal10);
    if (nLocal12 == 0 || nLocal11 <= 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    void* pLocal13 = sub_000000014061EB60(pArg1, nLocal11, nLocal12, nLocal3);
    if (pLocal13)
        sub_000000014061ED90(pLocal13);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
