// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FC770;
struct Object_1431FC770
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the caller keeps 4 bytes
long FT_DivFix(long, long);   // 0x00000001431FBA80

// 0x00000001431FC770
int sub_00000001431FC770(Object_1431FC770* pArg1)
{
    if (!pArg1)
    {
        return 6;
    }
    int nLocal1 = sub_00000001431FBA20(pArg1->n00, pArg1->n0C) - (int)(long long)sub_00000001431FBA20(pArg1->n04, pArg1->n08);
    if (!nLocal1)
    {
        return 6;
    }
    pArg1->n04 = -FT_DivFix(pArg1->n04, nLocal1);
    pArg1->n08 = -FT_DivFix(pArg1->n08, nLocal1);
    int nLocal2 = pArg1->n00;
    int nLocal3 = pArg1->n0C;
    pArg1->n00 = FT_DivFix(nLocal3, nLocal1);
    pArg1->n0C = FT_DivFix(nLocal2, nLocal1);
    return 0;
}
