// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D820;
struct Object_14101D960;
struct Object_142D75CF0;
struct Object_1431515F0;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_14314E260;
struct Object_14314E260_1;
struct Object_14314E260_2;
struct Object_14314E260_3;
struct Object_14314E260_4;
struct Object_14314E260_5;
struct Object_14314E260_6;
struct Object_14314E260_6;
struct Object_14314E260_8;
struct Object_14314E260_9;
struct Object_14314E260
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0xD0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x7];
    void* pF8;                          // 0xF8
};
struct Object_14314E260_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct alignas(8) Object_14314E260_2
{
    void* p00;                          // 0x00
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* p28;                          // 0x28
    void* _unk0x30[3];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int _unk0x5C;
    void* _unk0x60[1];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int n6C;                            // 0x6C
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    int _unk0x78;
    unsigned char n7C;                  // 0x7C
    unsigned char _unk0x7D;
    unsigned short _unk0x7E;
    void* _unk0x80[1];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[2];
};
struct Object_14314E260_3
{
    void* _unk0x00[2];
};
struct Object_14314E260_4
{
    int _unk0x00[3];
};
struct Object_14314E260_5
{
    long long _unk0x00[2];
};
struct Object_14314E260_6
{
    long long _unk0x00[16];
};
struct Object_14314E260_9
{
    long long _unk0x00[52];
};
struct Object_14314E260_8
{
    Object_14314E260_9 a00[6];
};
struct Interface_14314E260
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
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void* vf108(void*, void*, unsigned char, void*);
    virtual void vf109();
    virtual void vf110();
    virtual void* vf111(void*, void*, void*);
    virtual void vf112();
    virtual void* vf113(void*, void*, void*);
};

extern char g_000000014B045668[];   // 0x000000014B045668
extern char g_000000014B046280[];   // 0x000000014B046280
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CA14C0(void*, void*);   // 0x0000000142CA14C0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
void sub_00000001430BFEC0(void*, void*, void*, int, int);   // 0x00000001430BFEC0
void sub_000000014314DFD0(void*);   // 0x000000014314DFD0
void* sub_0000000143151040(void*);   // 0x0000000143151040
void* sub_00000001431515F0(Object_1431515F0*);   // 0x00000001431515F0
void sub_00000001431532E0(void*, void*);   // 0x00000001431532E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014314E260
void sub_000000014314E260(void* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014B045668);
    if (((Object_14314E260*)sub_000000014106B4B0(pArg1))->p08)
    {
        LogWrite("Hair", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\hair.cpp", 77, "Tried to build a hair texture that has already been created");
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        sub_00000001410668D0(pArg1);
        return;
    }
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\hair.cpp"
    D2_ASSERT_TEXT(!sub_0000000142CC32B0(sub_000000014106B4B0(pArg1)), "texture->GetFullTextureView() == nullptr");
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\hair.cpp"
    D2_ASSERT_TEXT(!((Object_14314E260*)sub_000000014106B4B0(pArg1))->p18, "texture->m_rwTextureView == nullptr");
    void* pLocal2 = ((Object_14314E260_1*)sub_0000000142B782F0())->p10;
    Object_14314E260_2 tLocal3;
    sub_000000014101D820((Object_14101D820*)(&tLocal3.n68));
    Object_14314E260_3 tLocal4;
    sub_000000014101EE10(&tLocal4, (void*)"Hair Reflectance");
    tLocal3.n68 = 8;
    tLocal3.n70 = 50;
    tLocal3.n50 = 64;
    tLocal3.n54 = 64;
    tLocal3.n58 = 64;
    *(Object_14314E260_4*)(&tLocal3.n7C) = *(Object_14314E260_4*)(&tLocal3.n50);
    tLocal3.n88 = 1;
    tLocal3.n8C = 6;
    tLocal3.n90 = 0;
    tLocal3.n6C = sub_0000000141023070(2, 1);
    void* pLocal5;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_14314E260*)pLocal2)->vf108(&pLocal5, &tLocal3.n68, 8, &((Object_14314E260*)sub_000000014106B4B0(pArg1))->p08)))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        sub_00000001410668D0(pArg1);
        return;
    }
    sub_000000014101D960((Object_14101D960*)(&tLocal3));
    sub_000000014101EE10(&tLocal3.n20, (void*)"Hair Reflectance View");
    tLocal3.p00 = ((Object_14314E260*)sub_000000014106B4B0(pArg1))->p08;
    void* pLocal6;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_14314E260*)pLocal2)->vf111(&pLocal6, &tLocal3, &((Object_14314E260*)sub_000000014106B4B0(pArg1))->pF8)))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        sub_00000001410668D0(pArg1);
        return;
    }
    void* pLocal7 = ((Object_14314E260*)sub_000000014106B4B0(pArg1))->pF8;
    sub_0000000142CA14C0(&((Object_14314E260*)sub_000000014106B4B0(pArg1))->nF0, pLocal7);
    sub_000000014101D960((Object_14101D960*)(&tLocal3.p28));
    sub_000000014101EE10(&tLocal3.n48, (void*)"Hair Reflectance RW View");
    tLocal3.p28 = ((Object_14314E260*)sub_000000014106B4B0(pArg1))->p08;
    void* pLocal8;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_14314E260*)pLocal2)->vf113(&pLocal8, &tLocal3.p28, &((Object_14314E260*)sub_000000014106B4B0(pArg1))->p18)))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        sub_00000001410668D0(pArg1);
        return;
    }
    void* pLocal9 = sub_000000014106B4B0(pArg1);
    sub_0000000142D75CF0((Object_142D75CF0*)pLocal9, 2);
    Object_14314E260_5 tLocal10;
    sub_00000001431515F0((Object_1431515F0*)(&tLocal10));
    sub_0000000142CA16D0(&tLocal10, pArg1);
    Object_14314E260_6 tLocal11;
    tLocal11 = *(Object_14314E260_6*)pArg2;
    unsigned int nLocal12 = 0;
    for (; nLocal12 < 6; ++nLocal12)
    {
        Object_14314E260_8 tLocal14;
        void* pLocal13 = &tLocal14.a00[nLocal12];
        int nLocal15 = sub_0000000141023070(2, 1);
        void* pLocal16 = ((Object_14314E260*)sub_000000014106B4B0(pArg1))->p08;
        sub_00000001430BFEC0(pLocal13, pLocal2, pLocal16, nLocal12, nLocal15);
    }
    sub_00000001431532E0(g_000000014B046280, sub_0000000143151040(&tLocal10));
    sub_000000014314DFD0(&tLocal10);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_00000001410668D0(pArg1);
}
