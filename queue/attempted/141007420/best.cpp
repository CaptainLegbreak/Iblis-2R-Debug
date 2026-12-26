// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FFCDC0;
struct Object_14101C9F0;
struct Object_142EC00B0;
struct Object_142EF4420_1;
struct Object_141007420;
struct Object_141007420_1;
struct Object_141007420_2;
struct Object_141007420_3;
struct alignas(8) Object_141007420
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x7];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x2];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
    int n8C;                            // 0x8C
    char _unk0x90[0x10];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    char _unk0xBC[0xC];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3];
    int nCC;                            // 0xCC
    unsigned char nD0;                  // 0xD0
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0xA];
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3];
    unsigned char nF4;                  // 0xF4
    char _unk0xF5[0xF];
    unsigned char n104;                 // 0x104
    unsigned char n105;                 // 0x105
    unsigned char n106;                 // 0x106
    char _unk0x107[0x1];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    int n118;                           // 0x118
    unsigned int n11C;                  // 0x11C
    int n120;                           // 0x120
    int n124;                           // 0x124
    unsigned char n128;                 // 0x128
    char _unk0x129[0xB];
    unsigned char n134;                 // 0x134
    char _unk0x135[0xB];
};
struct Object_141007420_s0
{
    void* p00;   // 0x00
    unsigned char n08;   // 0x08
    unsigned char n09;   // 0x09
    short _pA;
    unsigned char n0C;   // 0x0C
    char _pD;
    short _pE;
    int _p10;
    unsigned char n14;   // 0x14
    char _p15;
    short _p16;
    int _p18;
    unsigned char n1C;   // 0x1C
    unsigned char n1D;   // 0x1D
    short _p1E;
    unsigned char n20;   // 0x20
    char _p21;
    short _p22;
    int _p24;
};
struct Object_141007420_s50
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
};
struct Object_141007420_s58
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
};
struct Object_141007420_s60
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
};
struct Object_141007420_s68
{
    Object_141007420_s68() = default; Object_141007420_s68(const Object_141007420_s68&);
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
};
struct Object_141007420_s80
{
    Object_141007420_s80() = default; Object_141007420_s80(const Object_141007420_s80&);
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    int _p8;
    int n0C;   // 0x0C
    long long _p10;
    long long _p18;
};
struct Object_141007420_sA0
{
    int n00;   // 0x00
    int n04;   // 0x04
    int n08;   // 0x08
};
struct Object_141007420_sB0
{
    int n00;   // 0x00
    int n04;   // 0x04
    int n08;   // 0x08
};
struct Object_141007420_sC8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int n04;   // 0x04
    unsigned char n08;   // 0x08
    unsigned char n09;   // 0x09
    short _pA;
    int _pC;
    int _p10;
    int n14;   // 0x14
    int n18;   // 0x18
    int n1C;   // 0x1C
    int n20;   // 0x20
    int n24;   // 0x24
    unsigned char n28;   // 0x28
    char _p29;
    short _p2A;
    unsigned char n2C;   // 0x2C
    char _p2D;
    short _p2E;
    long long _p30;
    int _p38;
    unsigned char n3C;   // 0x3C
    unsigned char n3D;   // 0x3D
    unsigned char n3E;   // 0x3E
    char _p3F;
    unsigned char n40;   // 0x40
    char _p41;
    short _p42;
    int _p44;
    long long _p48;
};
struct Object_141007420_s118
{
    int n00;   // 0x00
    unsigned int n04;   // 0x04
    int n08;   // 0x08
    int n0C;   // 0x0C
    unsigned char n10;   // 0x10
    char _p11;
    short _p12;
    int _p14;
    int _p18;
    unsigned char n1C;   // 0x1C
    char _p1D;
    short _p1E;
    long long _p20;
};
struct Object_141007420_1
{
    void* p00;                          // 0x00
};
struct Object_141007420_2
{
    int _unk0x00[3];
};
struct Object_141007420_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Interface_141007420
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, unsigned char, void*);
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
    virtual void* vf13(void*, int, int);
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
    virtual void vf108(void*, void*, int, void*);
    virtual void vf109();
    virtual void vf110();
    virtual void vf111(void*, void*, void*);
};

extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000141000570();   // 0x0000000141000570
void* sub_0000000141007980(void*, unsigned char);   // 0x0000000141007980
void sub_00000001410153E0(void*);   // 0x00000001410153E0
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101D930(void*);   // 0x000000014101D930
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_000000014101F830(void*);   // 0x000000014101F830
int sub_0000000141023070(int, int);   // 0x0000000141023070
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}
void sub_0000000142EC00B0(Object_142EC00B0*, void*);   // 0x0000000142EC00B0
void sub_0000000142EF4420(Object_142EF4420_1*, void*, void*, void*);   // 0x0000000142EF4420
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141007420
void* sub_0000000141007420(void* pArg1, void* pArg2, int nArg3, int nArg4, unsigned int nArg5, unsigned char nArg6, unsigned char nArg7)
{
#line 3069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(!(nArg5 % 0x400), "stride % pmMaxBufferTextureCopyRowPitchAlign == 0");
    Object_141007420_3* pLocal1 = (Object_141007420_3*)sub_0000000141000570();
    Object_141007420_s0 tLocal2_0;
    Object_141007420_s50 tLocal2_50;
    Object_141007420_s58 tLocal2_58;
    Object_141007420_s60 tLocal2_60;
    Object_141007420_s68 tLocal2_68;
    Object_141007420_s80 tLocal2_80;
    Object_141007420_sA0 tLocal2_A0;
    Object_141007420_sB0 tLocal2_B0;
    Object_141007420_sC8 tLocal2_C8;
    Object_141007420_s118 tLocal2_118;
    tLocal2_C8.n00 = 2;
    tLocal2_C8.n04 = sub_0000000141023070(1, 8);
    tLocal2_C8.n08 = 31;
    sub_000000014101D930(&tLocal2_C8.n09);
    tLocal2_C8.n14 = 0;
    tLocal2_C8.n18 = 0;
    tLocal2_C8.n1C = 1;
    tLocal2_C8.n20 = 1;
    tLocal2_C8.n24 = 1;
    tLocal2_C8.n28 = 0;
    __stosb((unsigned char*)(&tLocal2_C8.n2C), 0, 16);
    tLocal2_C8.n3C = 0;
    tLocal2_C8.n3D = 0;
    tLocal2_C8.n3E = 0;
    __stosb((unsigned char*)(&tLocal2_C8.n40), 0, 8);
    sub_000000014101D1C0(&tLocal2_C8.n40);
    tLocal2_C8.n00 = 2;
    tLocal2_C8.n08 = nArg6;
    tLocal2_C8.n04 = sub_0000000141023070(1, 8);
    tLocal2_C8.n1C = 1;
    tLocal2_C8.n14 = nArg3;
    tLocal2_C8.n18 = nArg4;
    sub_000000014101EE10(&tLocal2_C8.n40, (void*)"CreateTexture");
    ((Interface_141007420*)g_000000014AFC50B8)->vf108(&tLocal2_50.n00, &tLocal2_C8.n00, 0, pLocal1);
    void* pLocal3 = pArg2;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal2_80.n00));
    tLocal2_80.n0C = sub_00000001403D26B0(pLocal3);
    void* pLocal4;
    ((Interface_141007420*)g_000000014AFC50B8)->vf2(&tLocal2_58.n00, &tLocal2_80.n00, 9, &pLocal4);
    void* pMapped = ((Interface_141007420*)g_000000014AFC50B8)->vf13(pLocal4, 0, 0);
    memcpy(pMapped, pArg1, (unsigned long long)pLocal3);
    PrismContext::GetThreadLoadingFrameBundle(&g_000000014AFC50A8, &tLocal2_68.n00);
    void* pLocal5 = ((Object_141007420_1*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal2_68.n00)))->p00;
    tLocal2_118.n00 = 0;
    tLocal2_118.n04 = nArg5;
    tLocal2_118.n08 = 0;
    tLocal2_118.n0C = 0;
    tLocal2_A0.n00 = 0;
    tLocal2_A0.n04 = 0;
    tLocal2_A0.n08 = 0;
    *(Object_141007420_2*)(&tLocal2_118.n10) = *(Object_141007420_2*)(&tLocal2_A0.n00);
    tLocal2_B0.n00 = nArg3;
    tLocal2_B0.n04 = nArg4;
    tLocal2_B0.n08 = 1;
    *(Object_141007420_2*)(&tLocal2_118.n1C) = *(Object_141007420_2*)(&tLocal2_B0.n00);
    sub_0000000142EF4420((Object_142EF4420_1*)pLocal5, pLocal4, pLocal1->p00, &tLocal2_118.n00);
    if (false)
    {
        sub_00000001410153E0(&pLocal5);
    }
    sub_000000014101DBA0(&tLocal2_68.n00);
    sub_0000000142EC00B0((Object_142EC00B0*)g_000000014AFC53F0, pLocal4);
    tLocal2_0.p00 = 0;
    tLocal2_0.n08 = 9;
    tLocal2_0.n09 = 136;
    __stosb((unsigned char*)(&tLocal2_0.n0C), 0, 8);
    __stosb((unsigned char*)(&tLocal2_0.n14), 0, 8);
    tLocal2_0.n1C = 0;
    tLocal2_0.n1D = 0;
    __stosb((unsigned char*)(&tLocal2_0.n20), 0, 8);
    sub_000000014101D1C0(&tLocal2_0.n20);
    tLocal2_0.p00 = pLocal1->p00;
    sub_000000014101EE10(&tLocal2_0.n20, (void*)"Cel Texture View");
    ((Interface_141007420*)g_000000014AFC50B8)->vf111(&tLocal2_60.n00, &tLocal2_0, &pLocal1->p08);
    pLocal1->p18 = sub_0000000141007980(pLocal1->p08, nArg7);
    return pLocal1;
}
