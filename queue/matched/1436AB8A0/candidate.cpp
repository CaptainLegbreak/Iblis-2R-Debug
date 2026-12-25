// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AB8A0;
struct Object_1436AB8A0;
struct Object_1436AB8A0_2;
struct Object_1436AB8A0_3;
struct Object_1436AB8A0_4;
struct Object_1436AB8A0_5;
struct Object_1436AB8A0
{
    void* _unk0x00[2];
};
struct Object_1436AB8A0_2
{
    long long n00;                      // 0x00
    int n08;                            // 0x08
};
struct Object_1436AB8A0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_1436AB8A0_5* p18;            // 0x18
    long long n20;                      // 0x20
    int n28;                            // 0x28
};
struct Object_1436AB8A0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_1436AB8A0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_00000001482482E8[];   // 0x00000001482482E8
void* sub_00000001436AB440(void*, void*);   // 0x00000001436AB440
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001436AB8A0
void* sub_00000001436AB8A0(Object_1436AB8A0_2* pArg1, Object_1436AB8A0_3* pArg2, Object_1436AB8A0_4* pArg3)
{
    if (!pArg3)
    {
        return pArg2;
    }
    if (pArg2)
    {
        Object_1436AB8A0 tLocal1;
        tLocal1 = *(Object_1436AB8A0*)pArg1;
        pArg2 = (Object_1436AB8A0_3*)sub_00000001436AB440(&tLocal1, pArg2);
        if (!(pArg1->n00 < pArg2->n20 ? -1 : (pArg1->n00 > pArg2->n20 ? 1 : (pArg1->n08 < pArg2->n28 ? -1 : pArg1->n08 > pArg2->n28))))
        {
            *(Object_1436AB8A0*)(&pArg3->n20) = *(Object_1436AB8A0*)g_00000001482482E8;
            pArg3->p10 = pArg2;
            pArg3->p18 = pArg2->p18;
            pArg2->p18->p10 = pArg3;
            pArg2->p18 = (Object_1436AB8A0_5*)pArg3;
            return pArg2;
        }
    }
    if (!pArg2)
    {
        pArg3->p08 = 0;
        pArg3->p00 = 0;
    }
    else
    {
        if ((pArg1->n00 < pArg2->n20 ? -1 : (pArg1->n00 > pArg2->n20 ? 1 : (pArg1->n08 < pArg2->n28 ? -1 : pArg1->n08 > pArg2->n28))) < 0)
        {
            pArg3->p00 = pArg2->p00;
            pArg3->p08 = pArg2;
            pArg2->p00 = 0;
        }
        else
        {
            pArg3->p08 = pArg2->p08;
            pArg3->p00 = pArg2;
            pArg2->p08 = 0;
        }
    }
    *(Object_1436AB8A0*)(&pArg3->n20) = *(Object_1436AB8A0*)pArg1;
    pArg3->p10 = pArg3;
    pArg3->p18 = pArg3;
    return pArg3;
}
