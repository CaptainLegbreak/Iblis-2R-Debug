// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AB440_1;
struct Object_1436AB440_2;
struct Object_1436ABD70;
struct Object_1436ABD70_1;
struct Object_1436ABD70_2;
struct Object_1436ABD70_3;
struct Object_1436ABD70_4;
struct Object_1436ABD70_5;
struct Object_1436ABD70_6;
struct Object_1436ABD70_7;
struct Object_1436ABD70_8;
struct Object_1436ABD70_4;
struct Object_1436ABD70
{
    char _unk0x00[0x10];
    Object_1436ABD70_2* p10;            // 0x10
    Object_1436ABD70_1* p18;            // 0x18
    long long n20;                      // 0x20
    int n28;                            // 0x28
};
struct Object_1436ABD70_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1436ABD70_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436ABD70_3
{
    void* p00;                          // 0x00
};
struct Object_1436ABD70_4
{
    void* _unk0x00[2];
};
struct Object_1436ABD70_5
{
    Object_1436ABD70_7* p00;            // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1436ABD70_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    Object_1436ABD70_8* p18;            // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_1436ABD70_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_1436ABD70_8
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern long long g_00000001482482F8;   // 0x00000001482482F8
extern int g_0000000148248300;   // 0x0000000148248300
void* sub_00000001436AB440(Object_1436AB440_1*, Object_1436AB440_2*);   // 0x00000001436AB440

// one object in the frame
struct Group_1436ABD70_1
{
    Object_1436ABD70_5 tLocal1;
    Object_1436ABD70_4 tLocal2;
};

// 0x00000001436ABD70
int sub_00000001436ABD70(Object_1436ABD70_6* pArg1, Object_1436ABD70* pArg2, Object_1436ABD70_3* pArg3)
{
    if (!pArg1 || !pArg2)
    {
        return 1;
    }
    if (!(g_00000001482482F8 < pArg2->n20 ? -1 : (g_00000001482482F8 > pArg2->n20 ? 1 : (g_0000000148248300 < pArg2->n28 ? -1 : g_0000000148248300 > pArg2->n28))))
    {
        if ((void*)pArg2->p10 == pArg2)
        {
            return 3;
        }
        pArg2->p18->p10 = pArg2->p10;
        pArg2->p10->p18 = pArg2->p18;
        pArg2->p10 = (Object_1436ABD70_2*)pArg2;
        pArg3->p00 = pArg1;
        return 0;
    }
    Group_1436ABD70_1 tGroup1;

    *(Object_1436ABD70_4*)(&tGroup1.tLocal1.n10) = *(Object_1436ABD70_4*)(&pArg2->n20);
    pArg1 = (Object_1436ABD70_6*)sub_00000001436AB440((Object_1436AB440_1*)(&tGroup1.tLocal1.n10), (Object_1436AB440_2*)pArg1);
    if ((void*)pArg1 != pArg2)
    {
        return 2;
    }
    tGroup1.tLocal1.p00 = (Object_1436ABD70_7*)pArg1->p10;
    if ((void*)tGroup1.tLocal1.p00 != pArg1)
    {
        *(Object_1436ABD70_4*)(&tGroup1.tLocal1.p00->n20) = *(Object_1436ABD70_4*)(&pArg1->n20);
        tGroup1.tLocal1.p00->p08 = pArg1->p08;
        tGroup1.tLocal1.p00->p00 = pArg1->p00;
        tGroup1.tLocal1.p00->p18 = pArg1->p18;
        pArg1->p18->p10 = tGroup1.tLocal1.p00;
    }
    else
    {
        if (!pArg1->p00)
        {
            tGroup1.tLocal1.p00 = (Object_1436ABD70_7*)pArg1->p08;
        }
        else
        {
            tGroup1.tLocal2 = *(Object_1436ABD70_4*)(&pArg2->n20);
            tGroup1.tLocal1.p00 = (Object_1436ABD70_7*)sub_00000001436AB440((Object_1436AB440_1*)(&tGroup1.tLocal2), (Object_1436AB440_2*)pArg1->p00);
            tGroup1.tLocal1.p00->p08 = pArg1->p08;
        }
    }
    pArg3->p00 = tGroup1.tLocal1.p00;
    return 0;
}
