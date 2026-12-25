// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_1408A1840;
struct Object_1408A2110;
struct UNIT;
struct Object_1408A1840
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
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
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
    char _unk0x113[0x2D];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void sub_0000000140511710(UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140511710
void sub_00000001405117D0(UNIT*, void(*)(void*,void*,void*), void*, int, unsigned char);   // 0x00000001405117D0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void sub_00000001408A2110(void*, UNIT*, Object_1408A2110*);   // 0x00000001408A2110
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001408A1840
int sub_00000001408A1840(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = pLocal3->an140[0];
    (void)(nLocal4 >= 0 && nLocal4 < DataTablesGetNumMissileStats(nLocal2) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 292), 0));
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumMissileStats(nLocal2))
        return 0;
    Object_1408A1840 tLocal5;
    tLocal5.n20 = UnitGetGameX(pLocal1);
    tLocal5.n24 = UnitGetGameY(pLocal1);
    tLocal5.p00 = nullptr;
    tLocal5.n08 = 0;
    tLocal5.n0C = 0;
    tLocal5.n10 = 0;
    tLocal5.n14 = 0;
    tLocal5.n18 = -1;
    tLocal5.p00 = pLocal1;
    tLocal5.n08 = tLocal5.n20;
    tLocal5.n0C = tLocal5.n24;
    tLocal5.n10 = nArg3;
    tLocal5.n14 = nArg2;
    tLocal5.n18 = pLocal3->an140[0];
    int nLocal6 = pLocal3->c112;
    if (nLocal6 > 0 && nLocal6 < DataTablesGetNumPetTypes(nLocal2))
    {
        unsigned char nLocal7 = 1;
        sub_00000001405117D0(pArg1, (void(*)(void*,void*,void*))sub_00000001408A2110, &tLocal5, nLocal6, 1);
    }
    else
        sub_0000000140511710(pArg1, (void(*)(void*,void*,void*))sub_00000001408A2110, &tLocal5);
    int nLocal8 = pLocal3->an140[1];
    if (nLocal8 >= 0 && nLocal8 < DataTablesGetNumMissileStats(nLocal2))
    {
        Object_14057F5D0 tLocal9;
        sub_000000014057F5D0(&tLocal9);
        memset(&tLocal9, 0, 152);
        tLocal9.n00 = 1;
        tLocal9.p08 = pArg1;
        tLocal9.p10 = tLocal5.p00;
        tLocal9.n24 = tLocal5.n08;
        tLocal9.n28 = tLocal5.n0C;
        tLocal9.n3C = tLocal5.n14;
        tLocal9.n40 = tLocal5.n10;
        tLocal9.n20 = nLocal8;
        sub_000000014061AB90(&tLocal9, 0);
    }
    return 1;
}
