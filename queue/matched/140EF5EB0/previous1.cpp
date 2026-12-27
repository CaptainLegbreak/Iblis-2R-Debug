// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2SeedStrc;
struct Object_1409D5AE0;
struct Object_140EF5BC0;
struct Object_140EF5BC0_1;
struct UNIT;
struct Object_140EF5EB0;
struct Object_140EF5EB0_1;
struct Object_140EF5EB0_2;
struct Object_140EF5EB0_3;
struct Object_140EF5EB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    Object_140EF5EB0_3* p28;            // 0x28
};
struct Object_140EF5EB0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
};
struct Object_140EF5EB0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EF5EB0_3
{
    char _unk0x00[0xBA];
    unsigned short aBA[1];
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetClassIdFromSkillId(unsigned char, int);   // 0x00000001409D7680
int SKILLS_GetShiftedManaCosts(unsigned char, int, int);   // 0x00000001409D8850
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140EF5BC0(Object_140EF5BC0_1*, void*, void*, int, Object_140EF5BC0*);   // 0x0000000140EF5BC0

// 0x0000000140EF5EB0
int AITHINK_ShadowWarriorCheckUseSkill(Object_140EF5EB0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void*, Object_140EF5EB0* pArg7)
{
    if (!pArg4 || !pArg3 || !pArg7 || !pArg7->p00)
    {
        return 0;
    }
    Object_140EF5EB0_2* pLocal1 = (Object_140EF5EB0_2*)pArg7->p00;
    if (SKILLS_GetClassIdFromSkillId(pArg1->n106, nArg5) != UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xB30))
    {
        return 0;
    }
    if (!sub_0000000140EF5BC0((Object_140EF5BC0_1*)pArg1, pArg3, pArg2, nArg5, (Object_140EF5BC0*)pArg7))
    {
        return 0;
    }
    int nLocal2 = 1;
    if (pArg4)
    {
        nLocal2 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pArg4, 1, 0);
    }
    if (nArg5)
    {
        int nLocal3 = SKILLS_GetShiftedManaCosts(pArg1->n106, nArg5, nLocal2);
        int nLocal4 = 100 - nLocal3 * 160 / 100;
        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) > nLocal4)
        {
            return 0;
        }
        if (pLocal1->n44 > pArg1->n170)
        {
            return 0;
        }
        int nLocal5 = ((short)pArg7->p28->aBA[1] > 1 ? (short)pArg7->p28->aBA[1] : 1) < 128 ? ((short)pArg7->p28->aBA[1] > 1 ? (short)pArg7->p28->aBA[1] : 1) : 128;
        int nLocal6 = ((short)pArg7->p28->aBA[2] > 1 ? (short)pArg7->p28->aBA[2] : 1) < 256 ? ((short)pArg7->p28->aBA[2] > 1 ? (short)pArg7->p28->aBA[2] : 1) : 256;
        nLocal6 *= 32;
        if (pLocal1->n48 < nLocal5 || pLocal1->n48 > nLocal6)
        {
            pLocal1->n48 = nLocal5;
        }
        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), pLocal1->n48) > sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100))
        {
            return 0;
        }
        int nLocal7 = pLocal1->n4C;
        pLocal1->n48 = (320 - nLocal7) * nLocal3 / (nLocal7 + 100) + pLocal1->n48;
    }
    return 1;
}
