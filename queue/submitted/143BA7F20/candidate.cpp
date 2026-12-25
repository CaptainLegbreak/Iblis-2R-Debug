// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA7F20;
struct Object_143BA7F20_1;
struct Object_143BA7F20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143BA7F20_1
{
    Object_143BA7F20* p00;              // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void free(void*);
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
// iblis: differs the caller takes 8 bytes
int sub_0000000143BA6660(void*, void*, int, int, int, int, int, int);   // 0x0000000143BA6660

// 0x0000000143BA7F20
int sub_0000000143BA7F20(Object_143BA7F20_1* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = nArg5 == 16 ? 2 : 1;
    int nLocal2 = nArg4 * nLocal1;
    if (!nArg7)
    {
        return sub_0000000143BA6660(pArg1, pArg2, nArg3, nArg4, pArg1->p00->n00, pArg1->p00->n04, nArg5, nArg6);
    }
    void* pLocal3 = sub_0000000143B98BF0(pArg1->p00->n00, pArg1->p00->n04, nLocal2, 0);
    int nLocal4 = 0;
    for (; nLocal4 < 7; ++nLocal4)
    {
        int aLocal6[] = { 0, 4, 0, 2, 0, 1, 0 };
        int aLocal9[] = { 0, 0, 4, 0, 2, 0, 1 };
        int aLocal7[] = { 8, 8, 4, 4, 2, 2, 1 };
        int aLocal10[] = { 8, 8, 8, 4, 4, 2, 2 };
        int nLocal5 = (unsigned int)(pArg1->p00->n00 - aLocal6[nLocal4] + aLocal7[nLocal4] - 1) / (unsigned int)aLocal7[nLocal4];
        int nLocal8 = (unsigned int)(pArg1->p00->n04 - aLocal9[nLocal4] + aLocal10[nLocal4] - 1) / (unsigned int)aLocal10[nLocal4];
        if (nLocal5 && nLocal8)
        {
            unsigned int nLocal11 = ((pArg1->p00->n08 * nLocal5 * nArg5 + 7 >> 3) + 1) * nLocal8;
            if (!sub_0000000143BA6660(pArg1, pArg2, nArg3, nArg4, nLocal5, nLocal8, nArg5, nArg6))
            {
                free(pLocal3);
                return 0;
            }
            int nLocal12 = 0;
            for (; nLocal12 < nLocal8; ++nLocal12)
            {
                int nLocal13 = 0;
                for (; nLocal13 < nLocal5; ++nLocal13)
                {
                    int nLocal14 = nLocal12 * aLocal10[nLocal4] + aLocal9[nLocal4];
                    int nLocal15 = nLocal13 * aLocal7[nLocal4] + aLocal6[nLocal4];
                    memcpy((char*)(&((char*)pLocal3)[(unsigned int)(nLocal14 * pArg1->p00->n00 * nLocal2)]) + (nLocal15 * nLocal2), (char*)pArg1->p18 + ((nLocal12 * nLocal5 + nLocal13) * nLocal2), (long long)nLocal2);
                }
            }
            free(pArg1->p18);
            pArg2 = &((char*)pArg2)[nLocal11];
            nArg3 -= nLocal11;
        }
    }
    pArg1->p18 = pLocal3;
    return 1;
}
