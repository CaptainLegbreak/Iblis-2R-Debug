// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324B660;
struct Object_14324B660_1;
struct Object_14324B660_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x14];
};
struct Object_14324B660
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x2];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    char _unk0x28[0x10];
    Object_14324B660_1 a38[1];
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here

// 0x000000014324B660
int sub_000000014324B660(Object_14324B660* pArg1, int nArg2)
{
    if (!pArg1->n20 || !pArg1->n19)
    {
        return sub_00000001431FBA20(nArg2, pArg1->n1C);
    }
    else
    {
        unsigned int nLocal1 = pArg1->n24;
        do
        {
        } while (false);
        while (nLocal1 < (unsigned int)(pArg1->n20 - 1) && nArg2 >= pArg1->a38[nLocal1 + 1].n00)
        {
            ++nLocal1;
        }
        while (nLocal1 > 0 && nArg2 < pArg1->a38[nLocal1].n00)
        {
            --nLocal1;
        }
        pArg1->n24 = nLocal1;
        if (!nLocal1 && nArg2 < pArg1->a38[0].n00)
        {
            return sub_00000001431FBA20(nArg2 - pArg1->a38[0].n00, pArg1->n1C) + pArg1->a38[0].n04;
        }
        else
        {
            return sub_00000001431FBA20(nArg2 - pArg1->a38[nLocal1].n00, pArg1->a38[nLocal1].n08) + pArg1->a38[nLocal1].n04;
        }
    }
}
