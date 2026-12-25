// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436724A0;
struct Object_1436724A0_1;
struct Object_1436724A0_2;
struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436AB8A0_Arg1;
struct Object_1436AB8A0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1436724A0_2
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1436724A0_1
{
    char _unk0x00[0xD8];
    Object_1436724A0* pD8;                  // 0xD8
    char _unk0xE0[0xD88];
    unsigned char nE68;                     // 0xE68
    char _unk0xE69[0xF];
    unsigned char nE78;                     // 0xE78
    char _unk0xE79[0x2F];
    Object_1436724A0_1* pEA8;               // 0xEA8
};
struct Object_1436724A0
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

extern char g_0000000149ADC6A8[];   // 0x0000000149ADC6A8
void sub_00000001436775A0(void*, int);   // 0x00000001436775A0
int sub_0000000143677620(void*, void*, int);   // 0x0000000143677620
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit
void* sub_00000001436AB8A0(Object_1436AB8A0_Arg1, void*, void*);   // 0x00000001436AB8A0
// iblis: differs its verified types are not declared in this unit
int sub_00000001436ABD70(void*, void*, void*);   // 0x00000001436ABD70

// 0x00000001436724A0
void sub_00000001436724A0(Object_1436724A0_1* pArg1, long long nArg2, int nArg3)
{
    Object_1436724A0* pLocal1 = pArg1->pD8;
    Object_1436724A0_2* pLocal2 = (Object_1436724A0_2*)(&pArg1->nE68);
    if (!pLocal1)
        return;
    do
    {
    } while (0);
    Object_1436724A0_2 tLocal3;
    Object_1436A8500 tLocal4;
    tLocal3 = *(Object_1436724A0_2*)sub_00000001436A8500(&tLocal4);
    tLocal3.n00 += nArg2 / 1000;
    tLocal3.n08 += (int)(nArg2 % 1000) * 1000;
    if (tLocal3.n08 >= 0xF4240)
    {
        ++tLocal3.n00;
        tLocal3.n08 -= 0xF4240;
    }
    sub_00000001436775A0(pArg1, nArg3);
    sub_0000000143677620(pArg1, &tLocal3, nArg3);
    if (pLocal2->n00 != 0 || pLocal2->n08 != 0)
    {
        long long nLocal5 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)(&tLocal3), *(Object_1436A85E0_Arg2*)pLocal2);
        if (nLocal5 > 0)
            return;
        int nLocal6 = sub_00000001436ABD70(pLocal1->pB0, &pArg1->nE78, &pLocal1->pB0);
        if (nLocal6 != 0)
            sub_0000000143694A40(pArg1, g_0000000149ADC6A8, nLocal6);
    }
    *pLocal2 = tLocal3;
    pArg1->pEA8 = pArg1;
    pLocal1->pB0 = sub_00000001436AB8A0(*(Object_1436AB8A0_Arg1*)pLocal2, pLocal1->pB0, &pArg1->nE78);
}
