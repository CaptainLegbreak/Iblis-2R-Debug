// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433904B0;
struct Object_1433904B0_1;
struct Object_1433904B0_2;
struct Object_1433904B0_3;
struct Object_1433904B0
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_1433904B0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
    char _unk0x40[0x20];
    void* p60;                          // 0x60
};
struct Object_1433904B0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};
struct Object_1433904B0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};
struct Interface_1433904B0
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
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74(void*, void*, int);
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433904B0
bool sub_00000001433904B0(Object_1433904B0_1* pArg1, Object_1433904B0* pArg2)
{
    Object_1433904B0_2* pLocal1 = (Object_1433904B0_2*)pArg2->p00;
    Object_1433904B0_3* pLocal2 = (Object_1433904B0_3*)pArg2->p10;
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339AC70((char*)pArg1 - 32);
    }
    ((Interface_1433904B0*)pArg1->p60)->vf74((char*)pLocal1->p18 + pArg2->n08, (char*)pLocal2->p18 + pArg2->n18, pArg2->n1C);
    sub_0000000143365E10(pArg1->p38, pLocal1->p68);
    return sub_0000000143365E10(pArg1->p38, pLocal2->p68);
}
