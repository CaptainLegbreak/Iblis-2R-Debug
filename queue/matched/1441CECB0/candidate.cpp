// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D0510;
struct Object_1441CECB0;
struct Object_1441CECB0_1;
struct Object_1441CECB0
{
    unsigned int n00;                   // 0x00
};
struct Object_1441CECB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};

int sub_00000001441D02E0(void*);   // 0x00000001441D02E0
void sub_00000001441D0510(Object_1441D0510*, int);   // 0x00000001441D0510

// 0x00000001441CECB0
int sub_00000001441CECB0(Object_1441CECB0_1* pArg1, Object_1441CECB0* pArg2, unsigned int nArg3)
{
    if (!nArg3)
    {
        pArg2->n00 = 0;
        return 1;
    }
    while ((pArg1->n0C - pArg1->n14) * 32 + pArg1->n10 * 8 - pArg1->n18 < nArg3)
    {
        if (!sub_00000001441D02E0(pArg1))
        {
            return 0;
        }
    }
    if (pArg1->n14 < pArg1->n0C)
    {
        if (pArg1->n18)
        {
            unsigned int nLocal1 = 32 - pArg1->n18;
            int nLocal2 = ((int*)pArg1->p00)[pArg1->n14];
            if (nArg3 < nLocal1)
            {
                pArg2->n00 = (nLocal2 & 0xFFFFFFFFU >> pArg1->n18) >> nLocal1 - nArg3;
                pArg1->n18 += nArg3;
                return 1;
            }
            pArg2->n00 = nLocal2 & 0xFFFFFFFFU >> pArg1->n18;
            nArg3 -= nLocal1;
            sub_00000001441D0510((Object_1441D0510*)pArg1, nLocal2);
            ++pArg1->n14;
            pArg1->n18 = 0;
            if (nArg3)
            {
                pArg2->n00 <<= nArg3;
                pArg2->n00 |= (unsigned int)((int*)pArg1->p00)[pArg1->n14] >> 32 - nArg3;
                pArg1->n18 = nArg3;
            }
            return 1;
        }
        else
        {
            unsigned int nLocal3 = ((int*)pArg1->p00)[pArg1->n14];
            if (nArg3 < 32)
            {
                pArg2->n00 = nLocal3 >> 32 - nArg3;
                pArg1->n18 = nArg3;
                return 1;
            }
            pArg2->n00 = nLocal3;
            sub_00000001441D0510((Object_1441D0510*)pArg1, nLocal3);
            ++pArg1->n14;
            return 1;
        }
    }
    else
    {
        if (pArg1->n18)
        {
            pArg2->n00 = (((int*)pArg1->p00)[pArg1->n14] & 0xFFFFFFFFU >> pArg1->n18) >> 32 - pArg1->n18 - nArg3;
            pArg1->n18 += nArg3;
            return 1;
        }
        else
        {
            pArg2->n00 = (unsigned int)((int*)pArg1->p00)[pArg1->n14] >> 32 - nArg3;
            pArg1->n18 += nArg3;
            return 1;
        }
    }
}
