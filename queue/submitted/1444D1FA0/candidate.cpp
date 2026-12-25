// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444D1FA0;
struct Object_1444D1FA0_1;
struct Object_1444D1FA0_2;
struct Object_1444D1FA0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x89017];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0xFFB];
    int nB2E24;                         // 0xB2E24
};
struct Object_1444D1FA0_1
{
    char _unk0x00[0xA8];
    int aA8[6];
    long long nC0;                      // 0xC0
    char _unk0xC8[0x50];
    int n118;                           // 0x118
    char _unk0x11C[0xC];
    long long n128;                     // 0x128
    void* p130;                         // 0x130
};
struct Object_1444D1FA0_2
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    char _unk0x33C[0x41E8];
    unsigned int n4524;                 // 0x4524
};


// 0x00000001444D1FA0
int sub_00000001444D1FA0(Object_1444D1FA0* pArg1)
{
    Object_1444D1FA0_2* pLocal1 = (Object_1444D1FA0_2*)(&pArg1->n28E10);
    Object_1444D1FA0_1* pLocal2 = (Object_1444D1FA0_1*)(&pArg1->nB1E28);
    long long nLocal3 = pLocal2->n128 >> 3;
    void* pLocal4 = 0;
    int nLocal5 = 0;
    unsigned int nLocal6 = pArg1->nB2E24 * 5;
    if (!pLocal1->n338)
    {
        return pLocal2->n118;
    }
    int nLocal7 = pLocal1->n4524 < nLocal6 ? (pLocal2->aA8[1] < pLocal2->aA8[0] ? pLocal2->aA8[1] : pLocal2->aA8[0]) : pLocal2->aA8[1];
    int nLocal8 = pLocal2->n118 < nLocal7 * 5 >> 2 ? pLocal2->n118 : nLocal7 * 5 >> 2;
    if (pLocal2->nC0 > pLocal2->n128)
    {
        int nLocal9 = nLocal8 / 3;
        if (nLocal9)
        {
            pLocal4 = (void*)((long long)((char*)pLocal2->p130 - pLocal2->n128) / (long long)nLocal9);
            if (pLocal4)
            {
                nLocal5 = (int)((pLocal2->nC0 - pLocal2->n128) / (long long)pLocal4);
            }
            nLocal8 -= nLocal5;
        }
    }
    else
    {
        if (pLocal2->nC0 > nLocal3)
        {
            if (nLocal3)
            {
                pLocal4 = (void*)(pLocal2->n128 - nLocal3);
                if (pLocal4)
                {
                    nLocal5 = (int)((long long)(pLocal2->n118 - nLocal7) * (pLocal2->n128 - pLocal2->nC0) / (long long)pLocal4);
                }
                nLocal8 = nLocal7 + nLocal5;
            }
        }
        else
        {
            nLocal8 = pLocal2->n118;
        }
    }
    return nLocal8;
}
