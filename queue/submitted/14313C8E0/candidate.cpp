// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D4E0;
struct ShaderManager;
struct sub_0000000142E707A0_Record;
struct Object_14313C8E0;
struct Object_14313C8E0_1;
struct Object_14313C8E0_2;
struct Object_14313C8E0_3;
struct Object_14313C8E0_4;
struct Object_14313C8E0_5;
struct Object_14313C8E0
{
    Object_14313C8E0_3* p00;            // 0x00
    char _unk0x08[0x3B8];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0xF];
    void* p3D0;                         // 0x3D0
    unsigned char n3D8;                 // 0x3D8
    char _unk0x3D9[0x7];
    void* p3E0;                         // 0x3E0
};
struct Object_14313C8E0_1
{
    void* _unk0x00[2];
};
struct Object_14313C8E0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14313C8E0_3
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x1C7];
    unsigned char n428;                 // 0x428
};
struct Object_14313C8E0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_14313C8E0_5
{
    union { void* p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Interface_14313C8E0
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
    virtual void vf94(void*, void*, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_000000014101D4E0(Object_14101D4E0*);   // 0x000000014101D4E0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
// iblis: differs called as a plain function here
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
// iblis: differs called as a plain function here
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_000000014313EF40(void*);   // 0x000000014313EF40

// 0x000000014313C8E0
void sub_000000014313C8E0(Object_14313C8E0* pArg1, void* pArg2)
{
    Object_14313C8E0_2* pLocal1 = (Object_14313C8E0_2*)sub_0000000142B782F0();
    pArg1->p00 = (Object_14313C8E0_3*)pArg2;
    void* pLocal2 = sub_0000000142B63A00();
    Object_14313C8E0_1 tLocal3;
    sub_0000000142B6ECA0(&pArg1->n3C0, sub_0000000142B72160((ShaderManager*)pLocal2, &tLocal3, (void*)"texture_view", (void*)"texture_view"));
    ((SharedRef_1407E4300*)(&tLocal3))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal4;
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_texture_view.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_14313C8E0*)pLocal1->p10)->vf29(&pLocal4, &pArg1->p00->n260, &pArg1->n3D8)) || false), "false");
    Object_14313C8E0_4 tLocal5;
    sub_000000014101D4E0((Object_14101D4E0*)(&tLocal5));
    sub_000000014101EE10(&tLocal5.n20, (void*)"Nearest Sampler");
    tLocal5.n00 = 0;
    tLocal5.n01 = 0;
    tLocal5.n02 = 0;
    void* pLocal6;
    ((Interface_14313C8E0*)pLocal1->p10)->vf94(&pLocal6, &tLocal5, &pArg1->p3D0);
    void* aLocal7[7] = { pArg1->p3D0, pArg1->p3D0, pArg1->p3D0, pArg1->p3D0, pArg1->p3D0, pArg1->p3D0, pArg1->p3D0 };
    void* pLocal8;
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_texture_view.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_14313C8E0*)pLocal1->p10)->vf29(&pLocal8, &pArg1->p00->n428, &pArg1->p3E0)) || false), "false");
    ((Interface_14313C8E0*)pLocal1->p10)->vf37(pArg1->p3E0, 0, 0, sub_000000014313EF40(aLocal7), aLocal7);
}
