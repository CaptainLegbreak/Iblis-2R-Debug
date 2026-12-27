// The code of 0x00000001433ABD30 with other addresses and constants; the names are placeholders.
struct Object_1433ABB60;
struct Object_1433ABB60_1;
struct Object_1433ABB60_2;
struct Object_1433ABB60_3;
struct Object_1433ABB60_4;
struct Object_1433ABB60_5;
struct Object_1433ABB60_1
{
    long long _unk0x00[3];
};
struct Object_1433ABB60
{
    Object_1433ABB60_1 a00[4];
};
struct Object_1433ABB60_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x30
};
struct Object_1433ABB60_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};
struct Object_1433ABB60_4
{
    char _unk0x00[0xB90];
    void* pB90;                         // 0xB90
};
struct Object_1433ABB60_5
{
    char _unk0x00[0x28];
    Object_1433ABB60_4* p08;            // 0x08
    void* p10;                          // 0x30
    char _unk0x18[0x20];
    void* p38;                          // 0x58
};
struct Interface_1433ABB60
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
    virtual void vf44();
    virtual void vf45(int, int, void*);
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0

// 0x00000001433ABB60
void sub_00000001433ABB60(Object_1433ABB60_5* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned int nLocal1 = 0;
    Object_1433ABB60 tLocal4;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        Object_1433ABB60_3* pLocal2 = (Object_1433ABB60_3*)((long long*)pArg3)[nLocal1];
        Object_1433ABB60_2* pLocal3 = (Object_1433ABB60_2*)(&tLocal4.a00[nLocal1]);
        pLocal3->p00 = pLocal2 ? (char*)pLocal2->p18 + (unsigned int)((int*)pArg4)[nLocal1] : 0;
        pLocal3->p08 = (void*)(unsigned long long)(unsigned int)((int*)pArg5)[nLocal1];
        pLocal3->p10 = pArg1->p08->pB90;
        sub_0000000143365CF0(pArg1->p38, pLocal2 ? pLocal2->p68 : 0);
    }
    ((Interface_1433ABB60*)pArg1->p10)->vf45(0, nArg2, &tLocal4);
}
