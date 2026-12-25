// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433AC290;
struct Object_1433AC290_1;
struct Object_1433AC290_2;
struct Object_1433AC290_3;
struct Object_1433AC290_4;
struct Object_1433AC290_5;
struct Object_1433AC290_6;
struct Object_1433AC290_1
{
    long long _unk0x00[2];
};
struct Object_1433AC290
{
    Object_1433AC290_1 a00[32];
};
struct Object_1433AC290_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1433AC290_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};
struct Object_1433AC290_4
{
    int n00;                            // 0x00
};
struct Object_1433AC290_5
{
    char _unk0x00[0x10];
    Object_1433AC290_4* p10;            // 0x10
};
struct Object_1433AC290_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Interface_1433AC290
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44(int, int, void*);
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433AC290
void sub_00000001433AC290(Object_1433AC290_6* pArg1, int nArg2, unsigned int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned int nLocal1 = 0;
    Object_1433AC290 tLocal5;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        Object_1433AC290_5* pLocal2 = (Object_1433AC290_5*)((long long*)pArg4)[nLocal1];
        Object_1433AC290_3* pLocal3 = (Object_1433AC290_3*)((long long*)pArg5)[nLocal1];
        Object_1433AC290_2* pLocal4 = (Object_1433AC290_2*)(&tLocal5.a00[nLocal1]);
        pLocal4->p00 = (char*)pLocal3->p18 + (unsigned int)((int*)pArg6)[nLocal1];
        pLocal4->n08 = ((int*)pArg7)[nLocal1];
        pLocal4->n0C = pLocal2->p10->n00;
        sub_0000000143365E10(pArg1->p38, pLocal3->p68);
    }
    ((Interface_1433AC290*)pArg1->p10)->vf44(nArg2, nArg3, nArg3 ? &tLocal5 : 0);
}
