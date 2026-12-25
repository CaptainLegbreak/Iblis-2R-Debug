// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142E812A0;
struct Object_143100D20_1;
struct Object_143100D20_4;
struct Object_1430FFE40;
struct Object_1430FFE40_1;
struct Object_1430FFE40_2;
struct Object_1430FFE40_3;
struct Object_1430FFE40_4;
struct Object_1430FFE40
{
    void* p00;                          // 0x00
};
struct Object_1430FFE40_1
{
    char _unk0x00[0x640];
    void* p640;                         // 0x640
    char _unk0x648[0x8];
    void* p650;                         // 0x650
    void* p658;                         // 0x658
    void* p660;                         // 0x660
    void* p668;                         // 0x668
    void* p670;                         // 0x670
    char _unk0x678[0x3B8];
    int nA30;                           // 0xA30
};
struct Object_1430FFE40_2
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
};
struct Object_1430FFE40_3
{
    long long _unk0x00[117];
};
struct Object_1430FFE40_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1430FFE40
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
    virtual void vf32(void*, int, int, int, void*);
};

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void sub_0000000143100D20(Object_143100D20_1*, Object_143100D20_4*);   // 0x0000000143100D20
int sub_0000000143103630(void*);   // 0x0000000143103630

// 0x00000001430FFE40
void sub_00000001430FFE40(Object_1430FFE40_1* pArg1, Object_1430FFE40_4* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p658 ? ((Object_1430FFE40*)sub_0000000142CC8F90(pArg1->p658))->p00 : ((Object_1430FFE40_2*)sub_0000000142E812A0((Object_142E812A0*)sub_0000000142B78350()))->p118;
    void* aLocal3[] = { ((Object_1430FFE40*)sub_0000000142CC8F90(pArg1->p650))->p00, ((Object_1430FFE40*)sub_0000000142CC8F90(pArg1->p668))->p00, ((Object_1430FFE40*)sub_0000000142CC8F90(pArg1->p660))->p00, pLocal1, ((Object_1430FFE40*)sub_0000000142CC8F90(&((Object_1430FFE40_3*)pArg1->p670)[0]))->p00 };
    int nLocal2 = sub_0000000143103630(aLocal3);
    ((Interface_1430FFE40*)pArg2->p10)->vf32(pArg1->p640, 0, 0, 5, aLocal3);
    sub_0000000143100D20((Object_143100D20_1*)pArg1, (Object_143100D20_4*)pArg2);
    pArg1->nA30 = 0;
}
