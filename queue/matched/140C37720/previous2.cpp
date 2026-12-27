// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Record_1400C5F30;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140C37150(void*, void*, int, int);   // 0x0000000140C37150
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C37720
int sub_0000000140C37720(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xA2A);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    int nLocal4 = sub_0000000140AF0260(pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
        return 2;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal7 = sub_0000000140AF0030(pArg2);
    int nLocal8 = pLocal3->an5C[0];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal6, pLocal5->a190[3], nLocal4, nLocal7);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal9 = pLocal3->an5C[1];
    if (nLocal9 <= 0)
    {
        nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal6, pLocal5->dwAuraRangeCalc, nLocal4, nLocal7);
        nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    }
    return sub_0000000140C37150(pArg1, pArg2, nLocal8, nLocal9);
}
