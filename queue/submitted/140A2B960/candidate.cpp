// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A2B960;
struct Object_140A2B960
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000140A2B960
int sub_0000000140A2B960(Object_140A2B960* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->n00 * 5;
    if (nArg2 < nLocal1)
    {
        return 0;
    }
    int nLocal2 = pArg1->n08 * 5;
    if (nArg2 >= nLocal1 + nLocal2)
    {
        return 0;
    }
    int nLocal3 = pArg1->n04 * 5;
    if (nArg3 < nLocal3)
    {
        return 0;
    }
    int nLocal4 = pArg1->n0C * 5;
    if (nArg3 >= nLocal3 + nLocal4)
    {
        return 0;
    }
    return 1;
}
