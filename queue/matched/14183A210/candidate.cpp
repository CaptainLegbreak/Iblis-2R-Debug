// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418253B0;
struct Object_141878E10_3;
struct Object_141883620;
struct Object_14183A210;
struct Object_14183A210_1;
struct Object_14183A210_2;
struct Object_14183A210_3;
struct Object_14183A210_4;
struct Object_14183A210_5;
struct Object_14183A210_6;
struct Object_14183A210
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_14183A210_1
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                 // 0x688
};
struct Object_14183A210_2
{
    long long _unk0x00[4];
};
struct Object_14183A210_3
{
    void* _unk0x00[4];
};
struct Object_14183A210_4
{
    void* _unk0x00[3];
};
struct Object_14183A210_5
{
    void* p00;                          // 0x00
    void* a08[4];
};
struct Object_14183A210_6
{
    long long _unk0x00[4];
};

struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
void* sub_0000000141878E10(void*, Object_141878E10_3*, void*, void*);   // 0x0000000141878E10
void* sub_0000000141880300(void*, void*, void*, void*);   // 0x0000000141880300
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141883620(Object_141883620*, void*, void*, void*);   // 0x0000000141883620
void* sub_00000001418ED1C0(void*, void*, void*, void*);   // 0x00000001418ED1C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct Frame_14183A210_1
{
    void* pLocal5;
    void* pLocal7;
    void* pLocal8;
    void* pLocal10;
    void* pLocal11;
    char _unk5[8];
    Object_14183A210_3 tLocal3;
    Object_14183A210_4 tLocal6;
    Object_14183A210_5 tLocal9;
};

// 0x000000014183A210
void sub_000000014183A210(Object_14183A210* pArg1, Object_14183A210_1* pArg2, void* pArg3, void* pArg4)
{
    Frame_14183A210_1 tFrame1;
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal1 = &pArg2->n640;
        void* pLocal2 = sub_00000001418253B0((Object_1418253B0*)pLocal1, pArg1->n24);
        *(Object_14183A210_2*)pArg1 = *(Object_14183A210_2*)sub_0000000141880300(pLocal2, &tFrame1.tLocal3, pArg3, pArg4);
        break;
    }
    case 1:
    {
        tFrame1.pLocal5 = ((Object_141825010*)(&pArg2->n658))->sub_0000000141825010(pArg1->n24);
        *(Object_14183A210_2*)pArg1 = *(Object_14183A210_2*)sub_0000000141883620((Object_141883620*)tFrame1.pLocal5, &tFrame1.tLocal6, pArg3, pArg4);
        break;
    }
    case 2:
    {
        tFrame1.pLocal7 = &pArg2->n670;
        tFrame1.pLocal8 = sub_0000000141825340(tFrame1.pLocal7, pArg1->n24);
        *(Object_14183A210_2*)pArg1 = *(Object_14183A210_2*)sub_00000001418ED1C0(tFrame1.pLocal8, &tFrame1.tLocal9.a08, pArg3, pArg4);
        break;
    }
    case 3:
    {
        tFrame1.pLocal10 = &pArg2->n688;
        tFrame1.pLocal11 = sub_0000000141825420(tFrame1.pLocal10, pArg1->n24);
            Object_14183A210_6 tLocal12;
        *(Object_14183A210_2*)pArg1 = *(Object_14183A210_2*)sub_0000000141878E10(tFrame1.pLocal11, (Object_141878E10_3*)(&tLocal12), pArg3, pArg4);
        break;
    }
    default:
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
}
