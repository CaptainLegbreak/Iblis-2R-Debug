// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140A4D110;
struct Object_140A4D110_1;
struct Object_140A4D110_2;
struct Object_140A4D110_3;
struct Object_140A4D110_4;
struct Object_140A4D110_5;
struct Object_140A4D110_6;
struct Object_140A4D110_8;
struct Object_140A4D110_9;
struct Object_140A4D110_10;
struct Object_140A4D110_11;
struct Object_140A4D110_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A4D110
{
    Object_140A4D110_1 a00[512];
};
struct Object_140A4D110_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x17];
    unsigned char n2C;                  // 0x2C
};
struct Object_140A4D110_3
{
    int n00;                            // 0x00
};
struct Object_140A4D110_4
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4D110_5
{
    int n00;                            // 0x00
};
struct Object_140A4D110_6
{
    int n00;                            // 0x00
};
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_140A4D110_8
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4D110_9
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4D110_10
{
    int n00;                            // 0x00
};
struct Object_140A4D110_11
{
    int n00;                            // 0x00
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
int sub_00000001409154F0(void*, void*, int);   // 0x00000001409154F0
// iblis: differs the types here are placeholders, and the code is the same
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0

// 0x0000000140A4D110
void sub_0000000140A4D110(void* pArg1, Object_140A4D110_3* pArg2, Object_140A4D110_5* pArg3, Object_140A4D110_6* pArg4, int nArg5)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    Object_140A4D110 tLocal5;
    int nLocal4 = sub_00000001409154F0(pArg1, &tLocal5, 511);
    D2DataTablesStrc* pLocal6 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    int nLocal7 = 0;
    for (; nLocal7 < nLocal4; ++nLocal7)
    {
        int nLocal8 = tLocal5.a00[nLocal7].n00 >> 16 & 0xFFFF;
        int nLocal9 = sub_0000000140912A20(pArg1, nLocal8, (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF));
        if (nLocal9)
        {
            Object_140A4D110_2* pLocal10 = (Object_140A4D110_2*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal8);
            if (!pLocal10)
            {
                continue;
            }
            if (pLocal10->n14)
            {
                nLocal9 >>= pLocal10->n14;
            }
            int nLocal11 = nLocal9;
            switch (pLocal10->n2C)
            {
            case 1:
            {
                int nLocal12 = (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF);
                int nLocal13 = nLocal9;
                Object_140A4D110_4* pLocal14 = (Object_140A4D110_4*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal12);
                if (!pLocal14)
                {
                    continue;
                }
                if (nLocal13 * pArg2->n00 > 0xFFFF && pLocal14->n2DC)
                {
                    nLocal1 += nLocal13 * pArg2->n00 / 1024 * pLocal14->n2DC + pLocal14->n2E0;
                    nLocal2 += nLocal13 * pArg3->n00 / 4096 * pLocal14->n2DC + pLocal14->n2E0;
                    nLocal3 += nLocal13 * pArg4->n00 / 1024 * pLocal14->n2DC + pLocal14->n2E0;
                }
                else
                {
                    nLocal1 += nLocal13 * pLocal14->n2DC * pArg2->n00 / 1024 + pLocal14->n2E0;
                    nLocal2 += nLocal13 * pLocal14->n2DC * pArg3->n00 / 4096 + pLocal14->n2E0;
                    nLocal3 += nLocal13 * pLocal14->n2DC * pArg4->n00 / 1024 + pLocal14->n2E0;
                }
                break;
            }
            case 2:
            {
                int nLocal15 = (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF);
                int nLocal16 = nLocal15 >> pLocal6->n14D0;
                int nLocal17 = nLocal15 & pLocal6->n14D4;
                Object_140A4D110_8* pLocal18 = (Object_140A4D110_8*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal16);
                if (nLocal17 * pArg2->n00 > 0xFFFF && pLocal18->n2DC)
                {
                    nLocal1 += nLocal17 * pArg2->n00 / 1024 * pLocal18->n2DC + pLocal18->n2E0;
                    nLocal2 += nLocal17 * pArg3->n00 / 4096 * pLocal18->n2DC + pLocal18->n2E0;
                    nLocal3 += nLocal17 * pArg4->n00 / 1024 * pLocal18->n2DC + pLocal18->n2E0;
                }
                else
                {
                    nLocal1 += nLocal17 * pLocal18->n2DC * pArg2->n00 / 1024 + pLocal18->n2E0;
                    nLocal2 += nLocal17 * pLocal18->n2DC * pArg3->n00 / 4096 + pLocal18->n2E0;
                    nLocal3 += nLocal17 * pLocal18->n2DC * pArg4->n00 / 1024 + pLocal18->n2E0;
                }
                break;
            }
            case 3:
            {
                int nLocal19 = (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF);
                int nLocal20 = nLocal19 >> pLocal6->n14D0;
                int nLocal21 = nLocal19 & pLocal6->n14D4;
                Object_140A4D110_9* pLocal22 = (Object_140A4D110_9*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal20);
                if (nLocal21 * pArg2->n00 > 0xFFFF && pLocal22->n2DC)
                {
                    nLocal1 += nLocal21 * pArg2->n00 / 1024 * pLocal22->n2DC + pLocal22->n2E0;
                    nLocal2 += nLocal21 * pArg3->n00 / 4096 * pLocal22->n2DC + pLocal22->n2E0;
                    nLocal3 += nLocal21 * pArg4->n00 / 1024 * pLocal22->n2DC + pLocal22->n2E0;
                }
                else
                {
                    nLocal1 += nLocal21 * pLocal22->n2DC * pArg2->n00 / 1024 + pLocal22->n2E0;
                    nLocal2 += nLocal21 * pLocal22->n2DC * pArg3->n00 / 4096 + pLocal22->n2E0;
                    nLocal3 += nLocal21 * pLocal22->n2DC * pArg4->n00 / 1024 + pLocal22->n2E0;
                }
                break;
            }
            case 4:
            {
                    void* pLocal23;
                    Object_140A4D110_11 tLocal25;
                    Object_140A4D110_10 tLocal24;
                sub_0000000140B1ACA0(nLocal9, 0, 0, (int*)(&pLocal23), (int*)(&tLocal24), (int*)(&tLocal25));
                nLocal11 = (tLocal24.n00 + tLocal25.n00) / 2;
                if (nLocal11 * pArg2->n00 > 0xFFFF && pLocal10->n0C)
                {
                    nLocal1 += pArg2->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal2 += pArg3->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal3 += pArg4->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                }
                else
                {
                    nLocal1 += pArg2->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                    nLocal2 += pArg3->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                    nLocal3 += pArg4->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                }
                break;
            }
            default:
                if (nLocal11 * pArg2->n00 > 0xFFFF && pLocal10->n0C)
                {
                    nLocal1 += pArg2->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal2 += pArg3->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal3 += pArg4->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    break;
                }
                nLocal1 += pArg2->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                nLocal2 += pArg3->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                nLocal3 += pArg4->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
            }
        }
    }
    pArg2->n00 = nLocal1 / (unsigned int)nArg5 + pArg2->n00;
    pArg3->n00 = nLocal2 / (unsigned int)nArg5 + pArg3->n00;
    pArg4->n00 = nLocal3 / (unsigned int)nArg5 + pArg4->n00;
}
