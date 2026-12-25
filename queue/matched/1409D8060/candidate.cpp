// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct Object_1409D8060;
struct Object_1409D8060_1;
struct Object_1409D8060_2;
struct Object_1409D8060_3;
struct Object_1409D8060_4;
struct Object_1409D8060
{
    int n00;                            // 0x00
};
struct Object_1409D8060_2
{
    char _unk0x00[0x6];
};
struct Object_1409D8060_1
{
    char _unk0x00[0x34];
    char n34;                           // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];
};
struct Object_1409D8060_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409D8060_3
{
    Object_1409D8060_4 a00[32];
};

int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290

// 0x00000001409D8060
int sub_00000001409D8060(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_1409D8060* pArg5)
{
    if (pArg5)
    {
        pArg5->n00 = 0;
    }
    if (!pArg2)
    {
        return 0;
    }
    if (!pArg3 && (pArg3 = UNITS_GetUsedSkill((UNIT*)pArg1), !pArg3))
    {
        return 0;
    }
    if (!sub_0000000140A42290((UNIT*)pArg2))
    {
        return 0;
    }
    Object_1409D8060_1* pLocal1 = (Object_1409D8060_1*)SKILLS_GetSkillsTxtRecordFromSkill(pArg3);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2;
    unsigned char nLocal3;
    if ((short)((unsigned short*)(&pLocal1->a38[0]))[0] <= 0 || (nLocal2 = (short)((unsigned short*)(&pLocal1->a38[0]))[0], nLocal3 = UnitGetGameVersion((UNIT const*)pArg1), !sub_0000000140A41060(nLocal3, nLocal2, 48)))
    {
        return 0;
    }
    if (pLocal1->n34 != 2)
    {
        return 0;
    }
    int nLocal4;
    switch (nArg4)
    {
    case 0:
    {
        nLocal4 = 345;
        break;
    }
    case 1:
    {
        nLocal4 = 346;
        break;
    }
    case 2:
    {
        nLocal4 = 347;
        break;
    }
    case 3:
    {
        nLocal4 = 166;
        break;
    }
    case 4:
    {
        nLocal4 = 206;
        break;
    }
    case 5:
    {
        nLocal4 = 207;
        break;
    }
    case 6:
    {
        nLocal4 = 203;
        break;
    }
    default:
        return 0;
    }
    Object_1409D8060_3 tLocal6;
    int nLocal5 = sub_0000000140916770((UNIT*)pArg1, nLocal4, &tLocal6, 32);
    int nLocal7 = (int)0x80000000;
    int nLocal8 = 0;
    for (; nLocal8 < nLocal5; ++nLocal8)
    {
        if (ITEMSIsA((UNIT*)pArg2, (unsigned short)(tLocal6.a00[nLocal8].n00 & 0xFFFF)) && tLocal6.a00[nLocal8].n04 > nLocal7)
        {
            nLocal7 = tLocal6.a00[nLocal8].n04;
        }
    }
    if (pArg5)
    {
        pArg5->n00 = 1;
    }
    return nLocal7 == (int)0x80000000 ? 0 : nLocal7;
}
