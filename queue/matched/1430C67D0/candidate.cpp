// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101D4E0;
struct Object_1430C67D0;
struct Object_1430C67D0_1;
struct Object_1430C67D0_2;
struct Object_1430C67D0_3;
struct Object_1430C67D0_4;
struct Object_1430C67D0_5;
struct Object_1430C67D0_6;
struct Object_1430C67D0_7;
struct Object_1430C67D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
};
struct Object_1430C67D0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    Object_1430C67D0_7* p18;            // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
};
struct Object_1430C67D0_2
{
    int _unk0x00;
    unsigned char _unk0x04;
};
struct Object_1430C67D0_3
{
    int _unk0x00;
    unsigned char _unk0x04;
};
struct Object_1430C67D0_4
{
    int _unk0x00;
    unsigned char _unk0x04;
};
struct Object_1430C67D0_5
{
    int _unk0x00;
    unsigned char _unk0x04;
};
struct Object_1430C67D0_6
{
    int _unk0x00;
    unsigned char _unk0x04;
};
struct Object_1430C67D0_7
{
    char _unk0x00[0x428];
    unsigned char n428;                 // 0x428
};
struct Interface_1430C67D0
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
    virtual void* vf29(void*, void*, void*);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*, int, int, int, void*);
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
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void* vf94(void*, void*, void*);
};

void* sub_000000014101D4E0(Object_14101D4E0*);   // 0x000000014101D4E0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_00000001430CF6E0(void*);   // 0x00000001430CF6E0

// 0x00000001430C67D0
bool sub_00000001430C67D0(Object_1430C67D0_1* pArg1)
{
    Object_1430C67D0 tLocal1;
    sub_000000014101D4E0((Object_14101D4E0*)(&tLocal1));
    sub_000000014101EE10(&tLocal1.n20, (void*)"Point Clamp");
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    tLocal1.n06 = 1;
    tLocal1.n05 = tLocal1.n06;
    tLocal1.n04 = tLocal1.n05;
    Object_1430C67D0_2 tLocal2;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1430C67D0*)pArg1->p10)->vf94(&tLocal2, &tLocal1, &pArg1->p40)))
    {
        return false;
    }
    sub_000000014101EE10(&tLocal1.n20, (void*)"Point Mirror");
    tLocal1.n06 = 2;
    tLocal1.n05 = tLocal1.n06;
    tLocal1.n04 = tLocal1.n05;
    Object_1430C67D0_3 tLocal3;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1430C67D0*)pArg1->p10)->vf94(&tLocal3, &tLocal1, &pArg1->p50)))
    {
        return false;
    }
    sub_000000014101EE10(&tLocal1.n20, (void*)"Clamp Linear");
    tLocal1.n00 = 1;
    tLocal1.n01 = 1;
    tLocal1.n02 = 1;
    tLocal1.n06 = 1;
    tLocal1.n05 = tLocal1.n06;
    tLocal1.n04 = tLocal1.n05;
    Object_1430C67D0_4 tLocal4;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1430C67D0*)pArg1->p10)->vf94(&tLocal4, &tLocal1, &pArg1->p48)))
    {
        return false;
    }
    sub_000000014101EE10(&tLocal1.n20, (void*)"Depth");
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    tLocal1.n06 = 1;
    tLocal1.n05 = tLocal1.n06;
    tLocal1.n04 = tLocal1.n05;
    Object_1430C67D0_5 tLocal5;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1430C67D0*)pArg1->p10)->vf94(&tLocal5, &tLocal1, &pArg1->p58)))
    {
        return false;
    }
    Object_1430C67D0_6 tLocal6;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_1430C67D0*)pArg1->p10)->vf29(&tLocal6, &pArg1->p18->n428, &pArg1->p60)))
    {
        return false;
    }
    void* aLocal7[] = { pArg1->p40, pArg1->p48, pArg1->p50, pArg1->p58 };
    ((Interface_1430C67D0*)pArg1->p10)->vf37(pArg1->p60, 0, 0, sub_00000001430CF6E0(aLocal7), aLocal7);
    return true;
}
