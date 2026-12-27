// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_140628350_1;
struct Object_1406284E0;
struct Record_1400C5F30;
struct Object_1406284E0
{
    UNIT* p00;                          // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Record_1400C5F30
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x6];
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
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140628350(Object_140628350_1*, UNIT*);   // 0x0000000140628350
void SKILLS_ScanArea(void*, int, int, int, int, void*, void*, int);   // 0x0000000140703050
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1CE0(void*);   // 0x0000000140AF1CE0
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360

// 0x00000001406284E0
int sub_00000001406284E0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1020));
    if (!pLocal2 || pLocal2->an46[0] < 0)
        return 1;
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    int nLocal4 = sub_0000000140AF0260(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal4);
    if (!pLocal6)
        return 1;
    int nLocal7 = sub_0000000140AF1CE0(pArg1);
    int nLocal8 = sub_0000000140AF2360(pArg1);
    pArg2 = sub_000000014039C750(nLocal8, nLocal7);
    if (!pArg2)
        return 0;
    int nLocal9 = UnitGetGameX(pArg1);
    int nLocal10 = UnitGetGameY(pArg1);
    int nLocal11 = pLocal2->an90[0];
    if (nLocal11 <= 0)
    {
        nLocal11 = sub_0000000140AE7590(nLocal1, pLocal3, pLocal6->dwAuraRangeCalc, nLocal4, nLocal5);
        nLocal11 = nLocal11 < 1 ? 1 : nLocal11;
    }
    int nLocal12 = pLocal2->an90[1];
    if (nLocal12 <= 0)
    {
        nLocal12 = sub_0000000140AE7590(nLocal1, pLocal3, pLocal6->an190[3], nLocal4, nLocal5);
        nLocal12 = nLocal12 < 1 ? 1 : nLocal12;
    }
    int nLocal13 = pLocal6->dwAuraFilter;
    if (nLocal13 != 0)
        nLocal13 = 0xA683;
    Object_1406284E0 tLocal14;
    tLocal14.p00 = pLocal3;
    tLocal14.p08 = pArg1;
    tLocal14.p10 = pArg2;
    tLocal14.n18 = nLocal4;
    tLocal14.n1C = nLocal5;
    tLocal14.n28 = GetUnitCastId(pArg1);
    tLocal14.n24 = pLocal2->an4E[0];
    tLocal14.n20 = nLocal12;
    SKILLS_ScanArea(pLocal3, nLocal9, nLocal10, nLocal11, nLocal13, (void*)sub_0000000140628350, &tLocal14, 0);
    return 1;
}
