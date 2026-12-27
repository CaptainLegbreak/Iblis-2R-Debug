// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];              // 0x68
    char _unk0x6A[0x126];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070

// 0x0000000140E73210
int sub_0000000140E73210(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal4))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal5 = (UNIT*)sub_0000000140BF10E0(pArg1, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), nLocal2, 0, 0);
    if (!pLocal5)
        return 0;
    int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    if (nLocal6 > 0)
        sub_00000001409F9A70(pLocal5, nLocal6);
    int nLocal7 = sub_0000000140AF0490(pLocal5);
    int nLocal8 = sub_00000001409A27E0(pArg2, nLocal3, nLocal4);
    if (nLocal8 < 1)
        nLocal8 = 1;
    if (nLocal8 >= 10)
        nLocal7 = nLocal7 * nLocal8 / 12;
    else
        nLocal7 = nLocal7 / 2 + nLocal7 * nLocal8 / 24;
    sub_0000000140AF0330(pLocal5, nLocal7);
    sub_0000000140AF0560(pLocal5, nLocal7);
    return 1;
}
