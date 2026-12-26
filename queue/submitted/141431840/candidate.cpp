// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_142EF4420_1;
struct Object_14327C7E0_3;
struct Object_141431840;
struct Object_141431840_1;
struct Object_141431840_2;
struct Object_141431840_3;
struct Object_141431840_4;
struct Object_141431840_5;
struct Object_141431840
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned int n50;                   // 0x50
    unsigned int n54;                   // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    int n60;                            // 0x60
    unsigned int n64;                   // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    unsigned char n70;                  // 0x70
    char _unk0x71[0xB];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[3];
};
struct Object_141431840_1
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
};
struct Object_141431840_2
{
    long long _unk0x00[3];
};
struct Object_141431840_3
{
    int _unk0x00[3];
};
struct Object_141431840_4
{
    void* p00;                          // 0x00
};
struct Object_141431840_5
{
    Object_141431840_4* p00;            // 0x00
};
struct Interface_141431840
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
    virtual void* vf15();
};

struct Object_14327C7E0
{
    void* sub_000000014327C7E0(Object_14327C7E0_3*, unsigned int, int, int);   // 0x000000014327C7E0
    void* _unk0x00[1];
};
extern char g_0000000145EC3FF0[];   // 0x0000000145EC3FF0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140FFCDB0();   // 0x0000000140FFCDB0
void sub_00000001410153C0(void*);   // 0x00000001410153C0
int bcAlignUp(int, int);   // 0x00000001410173A0
int sub_0000000141431800(int);   // 0x0000000141431800
void sub_0000000142EF4420(Object_142EF4420_1*, void*, void*, void*);   // 0x0000000142EF4420
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Frame_141431840_1
{
    unsigned int nLocal6;
    unsigned int nLocal15;
    unsigned int nLocal17;
    unsigned int nLocal18;
    unsigned int nLocal20;
    unsigned int nLocal14;
    unsigned int nLocal16;
    unsigned int nLocal19;
    unsigned int nLocal7;
    unsigned int nLocal5;
    unsigned int nLocal9;
    Object_141431840_1* pLocal3;
    void* pLocal12;
    void* pLocal2;
    int nLocal4;
    void* pLocal10;
    Object_141431840 tLocal1;
};

// 0x0000000141431840
void UploadSprite(Object_141431840_5* pArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Frame_141431840_1 tFrame1;
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal1.n18), g_0000000145EC3FF0, 1);
    tFrame1.pLocal2 = sub_0000000140FFCDB0();
    tFrame1.pLocal3 = (Object_141431840_1*)((Interface_141431840*)tFrame1.pLocal2)->vf15();
    tFrame1.nLocal4 = 1;
    tFrame1.nLocal5 = nArg8;
    tFrame1.nLocal6 = sub_0000000141431800(nArg8);
    tFrame1.nLocal7 = sub_0000000141431800(nArg9);
    unsigned int nLocal8 = 0;
    __stosb((unsigned char*)(&tFrame1.tLocal1), 0, 24);
    nLocal8 = bcAlignUp(tFrame1.nLocal6, tFrame1.pLocal3->n158);
    tFrame1.nLocal9 = nLocal8 * tFrame1.nLocal7;
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!(nLocal8 % (unsigned int)tFrame1.pLocal3->n158), "upload_stride % caps.bufferTextureCopyRowPitchAlign == 0");
    *(Object_141431840_2*)(&tFrame1.tLocal1) = *(Object_141431840_2*)((Object_14327C7E0*)pArg3)->sub_000000014327C7E0((Object_14327C7E0_3*)(&tFrame1.tLocal1.n28), tFrame1.nLocal9, tFrame1.pLocal3->n15C, 0);
    tFrame1.pLocal10 = tFrame1.tLocal1.p08;
    unsigned long long nLocal11 = (unsigned long long)tFrame1.pLocal10;
    tFrame1.pLocal12 = pArg4;
    unsigned char nLocal13 = 0;
    tFrame1.nLocal14 = 0;
    for (; tFrame1.nLocal14 < 1; ++tFrame1.nLocal14)
    {
        tFrame1.nLocal15 = 0;
        for (; tFrame1.nLocal15 < tFrame1.nLocal6; ++tFrame1.nLocal15)
        {
            ((unsigned char*)((void*)nLocal11))[tFrame1.nLocal15] = nLocal13;
        }
        nLocal11 += (unsigned long long)nLocal8;
    }
    tFrame1.nLocal16 = 1;
    for (; tFrame1.nLocal16 < (unsigned int)(nArg9 + 1); ++tFrame1.nLocal16)
    {
        tFrame1.nLocal17 = 0;
        for (; tFrame1.nLocal17 < 1; ++tFrame1.nLocal17)
        {
            ((unsigned char*)((void*)nLocal11))[tFrame1.nLocal17] = nLocal13;
        }
        ++nLocal11;
        memcpy((void*)nLocal11, tFrame1.pLocal12, (unsigned long long)tFrame1.nLocal5);
        tFrame1.nLocal18 = nArg8 + 1;
        for (; tFrame1.nLocal18 < tFrame1.nLocal6; ++tFrame1.nLocal18)
        {
            ((unsigned char*)((void*)nLocal11))[tFrame1.nLocal18] = nLocal13;
        }
        tFrame1.pLocal12 = &((char*)tFrame1.pLocal12)[tFrame1.nLocal5];
        nLocal11 += (unsigned long long)(nLocal8 - 1);
    }
    tFrame1.nLocal19 = nArg9 + 1;
    for (; tFrame1.nLocal19 < tFrame1.nLocal7; ++tFrame1.nLocal19)
    {
        tFrame1.nLocal20 = 0;
        for (; tFrame1.nLocal20 < tFrame1.nLocal6; ++tFrame1.nLocal20)
        {
            ((unsigned char*)((void*)nLocal11))[tFrame1.nLocal20] = nLocal13;
        }
        nLocal11 += (unsigned long long)nLocal8;
    }
    tFrame1.tLocal1.n60 = tFrame1.tLocal1.n10;
    tFrame1.tLocal1.n64 = nLocal8;
    tFrame1.tLocal1.n68 = 0;
    tFrame1.tLocal1.n6C = 0;
    tFrame1.tLocal1.n40 = nArg6 - 1;
    tFrame1.tLocal1.n44 = nArg7 - 1;
    tFrame1.tLocal1.n48 = 0;
    *(Object_141431840_3*)(&tFrame1.tLocal1.n70) = *(Object_141431840_3*)(&tFrame1.tLocal1.n40);
    tFrame1.tLocal1.n50 = tFrame1.nLocal6;
    tFrame1.tLocal1.n54 = tFrame1.nLocal7;
    tFrame1.tLocal1.n58 = 1;
    *(Object_141431840_3*)(&tFrame1.tLocal1.n7C) = *(Object_141431840_3*)(&tFrame1.tLocal1.n50);
    if (false)
    {
        sub_00000001410153C0(&pArg2);
    }
    sub_0000000142EF4420((Object_142EF4420_1*)pArg2, tFrame1.tLocal1.p00, pArg1->p00->p00, &tFrame1.tLocal1.n60);
    if (false)
    {
        sub_00000001410153C0(&pArg2);
    }
    sub_000000014033AAB0(&tFrame1.tLocal1.n18);
}
