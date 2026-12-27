// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_140EF5AA0;
struct Object_140EF5AA0_1;
struct Object_140EF5AA0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140EF5AA0_1
{
    char _unk0x00[0x110];
    short n110;                         // 0x110
    char n112;                          // 0x112
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0

// 0x0000000140EF5AA0
int sub_0000000140EF5AA0(Object_140EF5AA0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140EF5AA0_1* pLocal1 = (Object_140EF5AA0_1*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg4);
    if (!pLocal1)
    {
        return 0;
    }
    if (!pLocal1->n110)
    {
        return 1;
    }
    if (pLocal1->n110 == (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xAA5))
    {
        return 0;
    }
    int nLocal2 = pLocal1->n112;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumPetTypes(pArg1->n106))
    {
        return 1;
    }
    if (!pArg2)
    {
        return 1;
    }
    int nLocal3 = sub_0000000140D771C0((UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xAB2));
    if (nLocal3 == nLocal2)
    {
        return 0;
    }
    return 1;
}
