// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Object_1408A1440;
struct Object_1408A1440
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
void* sub_00000001408A5970(void*);   // 0x00000001408A5970
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF50B0(void*, void*);   // 0x0000000140AF50B0
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001408A1440
int sub_00000001408A1440(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    (void)(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 133), 0));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal5, &nLocal4))
        return 0;
    int nLocal6 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    int nLocal7 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[1], nArg2, nArg3);
    int nLocal8 = UnitGetGameX(pArg1);
    int nLocal9 = UnitGetGameY(pArg1);
    Object_14057F5D0 tLocal10;
    sub_000000014057F5D0(&tLocal10);
    sub_00000001403361E0(&tLocal10, (void*)152);
    tLocal10.n00 = 33;
    tLocal10.p08 = pArg1;
    tLocal10.n24 = nLocal8;
    tLocal10.n28 = nLocal9;
    tLocal10.n2C = nLocal5;
    tLocal10.n30 = nLocal4;
    tLocal10.n3C = nArg2;
    tLocal10.n40 = nArg3;
    tLocal10.n20 = nLocal3;
    tLocal10.n68 = GetUnitCastId(pArg1);
    if (nLocal7 > 0)
    {
        tLocal10.n38 = 1;
        tLocal10.n00 |= 4;
    }
    void* pLocal11 = sub_000000014061AB90(&tLocal10, 0);
    if (pLocal11)
    {
        Object_1408A1440 tLocal12;
        sub_00000001408A5970(&tLocal12);
        tLocal12.n00 = 0;
        tLocal12.n04 = nLocal6;
        tLocal12.n08 = nLocal7;
        sub_0000000140AF50B0(pLocal11, &tLocal12);
    }
    return 1;
}
