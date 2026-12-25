// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A4AE40;
struct Object_140A4AE40_1;
struct Object_140A4AE40_2;
struct Object_140A4AE40
{
    int n00;                            // 0x00
};
struct Object_140A4AE40_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140A4AE40_1
{
    Object_140A4AE40_2 a00[64];
};

int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770

// 0x0000000140A4AE40
int ITEMS_HasUsedCharges(void* pArg1, Object_140A4AE40* pArg2)
{
    if (pArg2)
    {
        pArg2->n00 = 1;
    }
    int nLocal1 = 0;
    Object_140A4AE40_1 tLocal3;
    int nLocal2 = sub_0000000140916770((UNIT*)pArg1, 204, &tLocal3, 64);
    if (nLocal2 > 0)
    {
        nLocal1 = 1;
        if (pArg2)
        {
            int nLocal4 = 0;
            for (; nLocal4 < nLocal2; ++nLocal4)
            {
                int nLocal5 = tLocal3.a00[nLocal4].n04 >> 8;
                int nLocal6 = tLocal3.a00[nLocal4].n04 & 255;
                if (nLocal6 < nLocal5)
                {
                    pArg2->n00 = 0;
                    break;
                }
            }
        }
    }
    return nLocal1;
}
