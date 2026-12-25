// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433BA210;
struct Object_143791140;
struct Object_1433B74A0;
struct Object_1433B74A0_1;
struct Object_1433B74A0_2;
struct Object_1433B74A0_3;
struct Object_1433B74A0_4;
struct Object_1433B74A0_5;
struct Object_1433B74A0_6;
struct Object_1433B74A0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    char _unk0x98[0x28];
    void* pC0;                          // 0xC0
};
struct Object_1433B74A0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    Object_1433B74A0* p40;              // 0x40
};
struct Object_1433B74A0_2
{
    void* _unk0x00[32];
    int n100;                           // 0x100
    int _unk0x104;
};
struct Object_1433B74A0_3
{
    void* _unk0x00[3];
};
struct Object_1433B74A0_4
{
    long long _unk0x00[32];
};
struct Object_1433B74A0_5
{
    long long _unk0x00[32];
};
struct Object_1433B74A0_6
{
    void* _unk0x00[3];
};

extern int g_000000014B079940;   // 0x000000014B079940
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void sub_00000001433B7B70(void*, void*, void*);   // 0x00000001433B7B70
void sub_00000001433B7BB0(void*, void*, void*);   // 0x00000001433B7BB0
void sub_00000001433B7BF0(void*, void*, void*);   // 0x00000001433B7BF0
void sub_00000001433B7C30(void*, void*, void*);   // 0x00000001433B7C30
void sub_00000001433B9B10(void*, void*, void*);   // 0x00000001433B9B10
void* sub_00000001433BA210(Object_1433BA210*, unsigned long long, void*, void*);   // 0x00000001433BA210
void sub_00000001433BA300(void*, void*, void*);   // 0x00000001433BA300
void sub_00000001433BB020(void*, int);   // 0x00000001433BB020
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(Object_143791140*, void*, int, int);   // 0x0000000143791140
void sub_0000000143791430(void**);   // 0x0000000143791430
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x00000001433B74A0
void sub_00000001433B74A0(Object_1433B74A0_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = 0;
    int nLocal2 = ((int (*)(int, void*, int, void*))pArg1->p40->p60)(521, pArg2, nArg3, &pLocal1);
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        return;
    }
    Object_1433B74A0_2 tLocal3 = {};
    nLocal2 = ((int (*)(void*, void*))pArg1->p40->p70)(pLocal1, &tLocal3);
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        return;
    }
    unsigned int nLocal4 = 0;
    nLocal2 = ((int (*)(void*, int, void*))pArg1->p40->p78)(pLocal1, 1, &nLocal4);
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        return;
    }
    unsigned char nLocal5 = 0;
    Object_1433B74A0_3 tLocal6;
    unsigned char nLocal7;
    sub_00000001433BA210((Object_1433BA210*)(&tLocal6), (unsigned long long)nLocal4, &nLocal5, Allocator_143E5C680(&nLocal7));
    nLocal2 = ((int (*)(void*, int, int, void*))pArg1->p40->p80)(pLocal1, 1, (int)(long long)sub_0000000140348280(&tLocal6), sub_0000000140347B60(&tLocal6));
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        sub_0000000140345710(&tLocal6);
        return;
    }
    ++g_000000014B079940;
    Object_1433B74A0_4 tLocal8;
    sub_0000000140381040(*(char(*)[0x100])&tLocal8, "%s-%u-%d", sub_0000000140347B60(&tLocal6), tLocal3.n100, g_000000014B079940);
    Object_1433B74A0_5 tLocal9;
    sub_00000001433B9B10(&tLocal9, &tLocal8, (void*)"nv-gpudmp");
    char aLocal10[784];
    sub_0000000140940CE0(aLocal10, pArg1->p40->pC0, &tLocal9);
    void* pLocal11;
    sub_00000001437905E0(&pLocal11);
    int nLocal12 = sub_0000000143791140((Object_143791140*)(&pLocal11), aLocal10, 4, 0);
    if (sub_000000014033AD30(&nLocal12))
    {
        int nLocal14;
        int nLocal13 = sub_0000000143791970(&pLocal11, pArg2, nArg3, &nLocal14);
        sub_0000000143791430(&pLocal11);
    }
    unsigned int nLocal15 = 0;
    nLocal2 = ((int (*)(void*, int, int, void*, void*, void*, void*, void*, void*))pArg1->p40->p88)(pLocal1, 0xFFF, 0, (void*)sub_00000001433B7B70, (void*)sub_00000001433B7BB0, (void*)sub_00000001433B7BF0, (void*)sub_00000001433B7C30, pArg1, &nLocal15);
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        sub_0000000143790650(&pLocal11);
        sub_0000000140345710(&tLocal6);
        return;
    }
    Object_1433B74A0_6 tLocal16;
    unsigned char nLocal17;
    sub_00000001433BA300(&tLocal16, (void*)(unsigned long long)nLocal15, Allocator_143E5C680(&nLocal17));
    nLocal2 = ((int (*)(void*, int, void*))pArg1->p40->p90)(pLocal1, (int)(long long)sub_0000000140348280(&tLocal16), sub_0000000140347B60(&tLocal16));
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        sub_0000000140345710(&tLocal16);
        sub_0000000143790650(&pLocal11);
        sub_0000000140345710(&tLocal6);
        return;
    }
    char aLocal18[256];
    sub_00000001433B9B10(aLocal18, &tLocal9, (void*)"json");
    char aLocal19[784];
    sub_0000000140940CE0(aLocal19, pArg1->p40->pC0, aLocal18);
    void* pLocal20;
    sub_00000001437905E0(&pLocal20);
    int nLocal21 = sub_0000000143791140((Object_143791140*)(&pLocal20), aLocal19, 4, 0);
    if (sub_000000014033AD30(&nLocal21))
    {
        int nLocal23;
        int nLocal22 = sub_0000000143791970(&pLocal20, sub_0000000140347B60(&tLocal16), (int)(long long)sub_0000000140348280(&tLocal16), &nLocal23);
        sub_0000000143791430(&pLocal20);
    }
    nLocal2 = ((int (*)(void*))pArg1->p40->p68)(pLocal1);
    if ((nLocal2 & 0xFFF00000) == -0x45300000)
    {
        sub_00000001433BB020(&pArg1->n20, nLocal2);
        sub_0000000143790650(&pLocal20);
        sub_0000000140345710(&tLocal16);
        sub_0000000143790650(&pLocal11);
        sub_0000000140345710(&tLocal6);
        return;
    }
    sub_0000000143790650(&pLocal20);
    sub_0000000140345710(&tLocal16);
    sub_0000000143790650(&pLocal11);
    sub_0000000140345710(&tLocal6);
}
