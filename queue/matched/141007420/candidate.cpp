// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_140FFCDC0;
struct Object_14101C9F0;
struct Object_142EC00B0;
struct Object_142EF4420_1;
struct Object_141007420;
struct Object_141007420_1;
struct Object_141007420_2;
struct Object_141007420_3;
struct Object_141007420_4;
struct Object_141007420_5;
struct Object_141007420_6;
struct Object_141007420_7;
struct Object_141007420_8;
struct Object_141007420
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xA];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xF];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    unsigned char n40;                  // 0x40
    char _unk0x41[15];
};
struct Object_141007420_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[2];
};
struct Object_141007420_2
{
    void* _unk0x00[3];
};
struct Object_141007420_3
{
    void* p00;                          // 0x00
};
struct Object_141007420_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141007420_5
{
    int _unk0x00[3];
};
struct Region_141007420
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_141007420_5 t10;             // 0x10
    Object_141007420_5 t1C;             // 0x1C
};
struct Object_141007420_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141007420_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_141007420_8
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    int _unk0x18;
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned short _unk0x1E;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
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

struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* _unk0x00[1];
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
    Object_141007420_7* pLocal1 = (Object_141007420_7*)sub_0000000141000570();
    Object_141007420 tLocal2;
    tLocal2.n00 = 2;
    tLocal2.n04 = sub_0000000141023070(1, 8);
    tLocal2.n08 = 31;
    sub_000000014101D930(&tLocal2.n09);
    tLocal2.n14 = 0;
    tLocal2.n18 = 0;
    tLocal2.n1C = 1;
    tLocal2.n20 = 1;
    tLocal2.n24 = 1;
    tLocal2.n28 = 0;
    __stosb((unsigned char*)(&tLocal2.n2C), 0, 16);
    tLocal2.n3C = 0;
    tLocal2.n3D = 0;
    tLocal2.n3E = 0;
    __stosb((unsigned char*)(&tLocal2.n40), 0, 8);
    sub_000000014101D1C0(&tLocal2.n40);
    tLocal2.n00 = 2;
    tLocal2.n08 = nArg6;
    tLocal2.n04 = sub_0000000141023070(1, 8);
    tLocal2.n1C = 1;
    tLocal2.n14 = nArg3;
    tLocal2.n18 = nArg4;
    ((Class_14101EE10*)(&tLocal2.n40))->operator=((void*)"CreateTexture");
    void* pLocal3;
    ((Interface_141007420*)g_000000014AFC50B8)->vf108(&pLocal3, &tLocal2, 0, pLocal1);
    void* pLocal4 = pArg2;
    Object_141007420_1 tLocal5;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal5));
    tLocal5.n0C = sub_00000001403D26B0(pLocal4);
    void* pLocal7;
    void* pLocal6;
    ((Interface_141007420*)g_000000014AFC50B8)->vf2(&pLocal6, &tLocal5, 9, &pLocal7);
    void* pLocal8 = ((Interface_141007420*)g_000000014AFC50B8)->vf13(pLocal7, 0, 0);
    memcpy(pLocal8, pArg1, (unsigned long long)pLocal4);
    Object_141007420_2 tLocal9;
    PrismContext::GetThreadLoadingFrameBundle(&g_000000014AFC50A8, &tLocal9);
    void* pLocal10 = ((Object_141007420_3*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal9)))->p00;
    Region_141007420 tLocal12;
    tLocal12.n00 = 0;
    tLocal12.n04 = nArg5;
    tLocal12.n08 = 0;
    tLocal12.n0C = 0;
    Object_141007420_4 tLocal11;
    tLocal11.n00 = 0;
    tLocal11.n04 = 0;
    tLocal11.n08 = 0;
    tLocal12.t10 = *(Object_141007420_5*)(&tLocal11);
    Object_141007420_6 tLocal13;
    tLocal13.n00 = nArg3;
    tLocal13.n04 = nArg4;
    tLocal13.n08 = 1;
    tLocal12.t1C = *(Object_141007420_5*)(&tLocal13);
    sub_0000000142EF4420((Object_142EF4420_1*)pLocal10, pLocal7, pLocal1->p00, &tLocal12);
    if (false)
    {
        sub_00000001410153E0(&pLocal10);
    }
    sub_000000014101DBA0(&tLocal9);
    sub_0000000142EC00B0((Object_142EC00B0*)g_000000014AFC53F0, pLocal7);
    Object_141007420_8 tLocal14;
    tLocal14.p00 = 0;
    tLocal14.n08 = 9;
    tLocal14.n09 = 136;
    __stosb((unsigned char*)(&tLocal14.n0C), 0, 8);
    __stosb((unsigned char*)(&tLocal14.n14), 0, 8);
    tLocal14.n1C = 0;
    tLocal14.n1D = 0;
    __stosb((unsigned char*)(&tLocal14.n20), 0, 8);
    sub_000000014101D1C0(&tLocal14.n20);
    tLocal14.p00 = pLocal1->p00;
    ((Class_14101EE10*)(&tLocal14.n20))->operator=((void*)"Cel Texture View");
    void* pLocal15;
    ((Interface_141007420*)g_000000014AFC50B8)->vf111(&pLocal15, &tLocal14, &pLocal1->p08);
    pLocal1->p18 = sub_0000000141007980(pLocal1->p08, nArg7);
    return pLocal1;
}
