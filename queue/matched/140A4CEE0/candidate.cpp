// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140A4CEE0;
struct Object_140A4CEE0_1;
struct Object_140A4CEE0_2;
struct Object_140A4CEE0_3;
struct Object_140A4CEE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A4CEE0
{
    Object_140A4CEE0_1 a00[64];
};
struct Object_140A4CEE0_2
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_140A4CEE0_3
{
    char _unk0x00[0x214];
    short n214;                         // 0x214
    char _unk0x216[0xC6];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140A4CEE0
int sub_0000000140A4CEE0(void* pArg1, int nArg2)
{
    Object_140A4CEE0 tLocal2;
    int nLocal1 = sub_0000000140916770((UNIT*)pArg1, 204, &tLocal2, 64);
    int nLocal3 = 0;
    Object_140A4CEE0_2* pLocal4 = (Object_140A4CEE0_2*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    int nLocal5 = 0;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        int nLocal6 = (unsigned short)(tLocal2.a00[nLocal5].n00 & 0xFFFF);
        int nLocal7 = nLocal6 >> pLocal4->n14D0;
        int nLocal8 = nLocal6 & pLocal4->n14D4;
        int nLocal9 = tLocal2.a00[nLocal5].n04 >> 8;
        int nLocal10 = tLocal2.a00[nLocal5].n04 & 255;
        if (nLocal10 >= nLocal9)
        {
            continue;
        }
        Object_140A4CEE0_3* pLocal11 = (Object_140A4CEE0_3*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal7);
        if (!pLocal11)
        {
            continue;
        }
        int nLocal12 = pLocal11->n214 / 6 + 1;
        nLocal8 += nLocal12 * 2;
        int nLocal13 = 0;
        if (nLocal8 * nArg2 > 0xFFFF && pLocal11->n2DC)
        {
            nLocal13 = nLocal8 * nArg2 / 1024 * pLocal11->n2DC + pLocal11->n2E0;
        }
        else
        {
            nLocal13 = nLocal8 * pLocal11->n2DC * nArg2 / 1024 + pLocal11->n2E0;
        }
        nLocal3 += nLocal13 * (nLocal9 - nLocal10) / nLocal9;
    }
    return nLocal3;
}
