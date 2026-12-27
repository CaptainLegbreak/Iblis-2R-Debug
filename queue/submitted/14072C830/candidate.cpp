// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14072C830;
struct Object_14072C830
{
    char _unk0x00[0x140];
    unsigned short a140[22];
    int a16C[1];
};

extern char g_0000000145C82758[];   // 0x0000000145C82758
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

extern int g_0000000145C82730[];   // 0x0000000145C82730

// 0x000000014072C830
int sub_000000014072C830(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14072C830* pLocal2 = (Object_14072C830*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    if (!UnitGetEnemy(pArg1))
    {
        return 0;
    }
    void* pLocal4 = sub_00000001409F41F0((UNIT*)pArg1);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5;
    if (sub_00000001409E86B0((D2DynamicPathStrc*)pLocal4))
    {
        nLocal5 = sub_00000001409FBE30((UNIT*)pArg1) / 8;
    }
    else
    {
        nLocal5 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 8);
    }
    nLocal5 = (nLocal5 + 4) % 8;
    nLocal5 = nLocal5 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3) - 1 & 7;
    int nLocal6 = UnitGetGameX((UNIT*)pArg1) + g_0000000145C82730[nLocal5];
    int nLocal7 = UnitGetGameY((UNIT*)pArg1) + ((int*)g_0000000145C82758)[nLocal5];
    int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a16C[0], nArg2, nArg3);
    if (nLocal8 > 0)
    {
        nLocal3 += sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal8);
    }
    sub_000000014061BDA0((UNIT*)pArg1, nLocal3, nLocal6, nLocal7, nArg2, nArg3, GetUnitCastId((UNIT*)pArg1), 0, 0);
    return 1;
}
