// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_140A4CBA0;
struct Object_140A4CBA0_1;
struct Object_140A4CBA0_2;
struct Object_140A4CBA0_3;
struct Object_140A4CBA0_4;
struct Object_140A4CBA0_5;
struct Object_140A4CBA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A4CBA0
{
    Object_140A4CBA0_1 a00[64];
};
struct Object_140A4CBA0_2
{
    int n00;                            // 0x00
};
struct Object_140A4CBA0_3
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4CBA0_4
{
    int n00;                            // 0x00
};
struct Object_140A4CBA0_5
{
    int n00;                            // 0x00
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A47580(UNIT*);   // 0x0000000140A47580

// 0x0000000140A4CBA0
void sub_0000000140A4CBA0(void* pArg1, Object_140A4CBA0_2* pArg2, Object_140A4CBA0_4* pArg3, Object_140A4CBA0_5* pArg4, int nArg5)
{
    if (sub_0000000140A47580((UNIT*)pArg1) == 8)
    {
        return;
    }
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    Object_140A4CBA0 tLocal5;
    int nLocal4 = sub_0000000140916770((UNIT*)pArg1, 107, &tLocal5, 64);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        int nLocal7 = (unsigned short)(tLocal5.a00[nLocal6].n00 & 0xFFFF);
        int nLocal8 = tLocal5.a00[nLocal6].n04;
        Object_140A4CBA0_3* pLocal9 = (Object_140A4CBA0_3*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal7);
        if (!pLocal9)
        {
            continue;
        }
        int nLocal10 = nLocal8 * 2 - 1;
        if (pArg2->n00 > 0xFFFF && pLocal9->n2DC)
        {
            nLocal1 += nLocal10 * (pLocal9->n2DC / 1024 * pArg2->n00 + pLocal9->n2E0);
            nLocal2 += nLocal10 * (pLocal9->n2DC / 4096 * pArg3->n00 + pLocal9->n2E0);
            nLocal3 += nLocal10 * (pLocal9->n2DC / 1024 * pArg4->n00 + pLocal9->n2E0);
        }
        else
        {
            nLocal1 += nLocal10 * (pLocal9->n2DC * pArg2->n00 / 1024 + pLocal9->n2E0);
            nLocal2 += nLocal10 * (pLocal9->n2DC * pArg3->n00 / 4096 + pLocal9->n2E0);
            nLocal3 += nLocal10 * (pLocal9->n2DC * pArg4->n00 / 1024 + pLocal9->n2E0);
        }
    }
    pArg2->n00 = nLocal1 / (unsigned int)nArg5 + pArg2->n00;
    pArg3->n00 = nLocal2 / (unsigned int)nArg5 + pArg3->n00;
    pArg4->n00 = nLocal3 / (unsigned int)nArg5 + pArg4->n00;
}
