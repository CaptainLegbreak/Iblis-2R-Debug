// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AB440;
struct Object_1436AB440_1;
struct Object_1436AB440_2;
struct Object_1436AB440_3;
struct Object_1436AB440_4;
struct Object_1436AB440_5;
struct Object_1436AB440_6;
struct Object_1436AB440_7;
struct Object_1436AB440
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x28];
};
struct Object_1436AB440_1
{
    long long n00;                      // 0x00
    int n08;                            // 0x08
};
struct Object_1436AB440_2
{
    Object_1436AB440_3* p00;            // 0x00
    Object_1436AB440_6* p08;            // 0x08
    char _unk0x10[0x10];
    long long n20;                      // 0x20
    int n28;                            // 0x28
};
struct Object_1436AB440_3
{
    char _unk0x00[0x20];
    long long n20;                      // 0x20
    int n28;                            // 0x28
};
struct Object_1436AB440_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1436AB440_5
{
    void* p00;                          // 0x00
};
struct Object_1436AB440_6
{
    char _unk0x00[0x20];
    long long n20;                      // 0x20
    int n28;                            // 0x28
};
struct Object_1436AB440_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001436AB440
void* sub_00000001436AB440(Object_1436AB440_1* pArg1, Object_1436AB440_2* pArg2)
{
    if (!pArg2)
    {
        return pArg2;
    }
    Object_1436AB440 tLocal1;
    tLocal1.p08 = 0;
    tLocal1.p00 = tLocal1.p08;
    Object_1436AB440_5* pLocal2 = (Object_1436AB440_5*)(&tLocal1);
    Object_1436AB440_7* pLocal3 = (Object_1436AB440_7*)pLocal2;
    for (;;)
    {
        int nLocal4 = pArg1->n00 < pArg2->n20 ? -1 : (pArg1->n00 > pArg2->n20 ? 1 : (pArg1->n08 < pArg2->n28 ? -1 : pArg1->n08 > pArg2->n28));
        Object_1436AB440_4* pLocal5;
        if (nLocal4 < 0)
        {
            if (!pArg2->p00)
            {
                break;
            }
            if ((pArg1->n00 < pArg2->p00->n20 ? -1 : (pArg1->n00 > pArg2->p00->n20 ? 1 : (pArg1->n08 < pArg2->p00->n28 ? -1 : pArg1->n08 > pArg2->p00->n28))) < 0)
            {
                pLocal5 = (Object_1436AB440_4*)pArg2->p00;
                pArg2->p00 = (Object_1436AB440_3*)pLocal5->p08;
                pLocal5->p08 = pArg2;
                pArg2 = (Object_1436AB440_2*)pLocal5;
                if (!pArg2->p00)
                {
                    break;
                }
            }
            pLocal2->p00 = pArg2;
            pLocal2 = (Object_1436AB440_5*)pArg2;
            pArg2 = (Object_1436AB440_2*)pArg2->p00;
        }
        else
        {
            if (nLocal4 > 0)
            {
                if (!pArg2->p08)
                {
                    break;
                }
                if ((pArg1->n00 < pArg2->p08->n20 ? -1 : (pArg1->n00 > pArg2->p08->n20 ? 1 : (pArg1->n08 < pArg2->p08->n28 ? -1 : pArg1->n08 > pArg2->p08->n28))) > 0)
                {
                    pLocal5 = (Object_1436AB440_4*)pArg2->p08;
                    pArg2->p08 = (Object_1436AB440_6*)pLocal5->p00;
                    pLocal5->p00 = pArg2;
                    pArg2 = (Object_1436AB440_2*)pLocal5;
                    if (!pArg2->p08)
                    {
                        break;
                    }
                }
                pLocal3->p08 = pArg2;
                pLocal3 = (Object_1436AB440_7*)pArg2;
                pArg2 = (Object_1436AB440_2*)pArg2->p08;
            }
            else
            {
                break;
            }
        }
    }
    pLocal3->p08 = pArg2->p00;
    pLocal2->p00 = pArg2->p08;
    pArg2->p00 = (Object_1436AB440_3*)tLocal1.p08;
    pArg2->p08 = (Object_1436AB440_6*)tLocal1.p00;
    return pArg2;
}
