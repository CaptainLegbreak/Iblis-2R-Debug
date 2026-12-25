// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144498610;
struct Object_144498610
{
    char _unk0x00[0x1CB98];
    int n1CB98;                         // 0x1CB98
    int n1CB9C;                         // 0x1CB9C
    char _unk0x1CBA0[0x314];
    unsigned int n1CEB4;                // 0x1CEB4
    char _unk0x1CEB8[0x41B0];
    void* p21068;                       // 0x21068
    int a21070[10];
    double f21098;                      // 0x21098
};

extern char g_0000000148A461D8[];   // 0x0000000148A461D8

// 0x0000000144498610
int sub_0000000144498610(Object_144498610* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p21068 == (void*)1)
    {
        int nLocal2 = pArg1->n1CB9C > 0 ? pArg1->n1CB9C : 1;
        nLocal1 = (int)pArg1->f21098 * 2 + 1;
        if (pArg1->n1CB98 && nLocal1 > nLocal2)
        {
            nLocal1 = nLocal2;
        }
        pArg1->a21070[4] = nLocal1;
    }
    else
    {
        int nLocal3 = 0;
        int nLocal4 = pArg1->n1CEB4 > 0 ? (int)pArg1->n1CEB4 : 1;
        int nLocal5 = 0;
        for (; nLocal5 < 5; ++nLocal5)
        {
            if (nLocal5 < 4)
            {
                pArg1->a21070[nLocal5] = pArg1->a21070[nLocal5 + 1];
            }
            else
            {
                pArg1->a21070[nLocal5] = nLocal4;
            }
            nLocal1 += ((int*)g_0000000148A461D8)[nLocal5] * pArg1->a21070[nLocal5];
            nLocal3 += ((int*)g_0000000148A461D8)[nLocal5];
        }
        nLocal1 = (unsigned int)nLocal1 / (unsigned int)nLocal3;
    }
    if (!nLocal1)
    {
        nLocal1 = 1;
    }
    return nLocal1;
}
