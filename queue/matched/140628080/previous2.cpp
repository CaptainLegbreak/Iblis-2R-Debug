// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_140628080;
struct Record_1400C5F30;
struct Object_140628080
{
    UNIT* p00;                          // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                   // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140627F60(void*, void*);   // 0x0000000140627F60
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_ScanArea(void*, int, int, int, int, void*, void*, int);   // 0x0000000140703050
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140628080
int sub_0000000140628080(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xFA4));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = sub_0000000140AF0260(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
        return 1;
    UNIT* pLocal6 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal6)
        return 1;
    int nLocal7 = UnitGetGameX(pArg1);
    int nLocal8 = UnitGetGameY(pArg1);
    int nLocal9 = pLocal2->an90[0];
    if (nLocal9 <= 0)
    {
        nLocal9 = sub_0000000140AE7590(nLocal1, pLocal6, pLocal5->dwAuraRangeCalc, nLocal3, nLocal4);
        nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    }
    int nLocal10 = pLocal2->an90[1];
    if (nLocal10 <= 0)
    {
        nLocal10 = sub_0000000140AE7590(nLocal1, pLocal6, pLocal5->an190[0], nLocal3, nLocal4);
        nLocal10 = nLocal10 < 1 ? 1 : nLocal10;
    }
    int nLocal11 = pLocal5->dwAuraFilter;
    if (nLocal11 == 0)
        nLocal11 = 0xA783;
    Object_140628080 tLocal12;
    tLocal12.p00 = pLocal6;
    tLocal12.p08 = pArg1;
    tLocal12.n10 = nLocal3;
    tLocal12.n14 = nLocal4;
    tLocal12.n20 = GetUnitCastId(pArg1);
    tLocal12.n18 = nLocal10;
    tLocal12.n1C = pLocal2->an4E[0];
    SKILLS_ScanArea(pLocal6, nLocal7, nLocal8, nLocal9, nLocal11, (void*)sub_0000000140627F60, &tLocal12, 1);
    return 1;
}
