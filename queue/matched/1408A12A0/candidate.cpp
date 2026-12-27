// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_0000000140704DD0(void*, UNIT*, int, int, int, int, int, int);   // 0x0000000140704DD0
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001408A12A0
int sub_00000001408A12A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    (void)(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1) || (_wassert((wchar_t const*)L"nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 99), 0));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal4 = sub_0000000140B01F60(nLocal1, nLocal3, nArg3);
    nLocal4 += sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    int nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[1], nArg2, nArg3);
    sub_0000000140704DD0(pArg1, pArg1, nLocal5, nLocal3, nArg2, nArg3, GetUnitCastId(pArg1), nLocal4);
    return 1;
}
