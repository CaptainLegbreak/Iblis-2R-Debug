// Source/D2Client/Draw/Tween.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/DrawPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_14068CD10;
struct Object_14068CD10_1;
struct Object_14068CE50;
struct Object_14068D0B0;
struct Object_14068D0B0_1;
struct Object_14068D190;
struct Object_14068D190_1;
struct Object_14068D190_2;
struct Object_14068D440;
struct Object_14068D440_1;
struct sub_000000014068CC60_Object;
struct sub_000000014068CC60_Object_in8CC90;


struct Object_14068CD10
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    long long n10;                      // 0x10
    long long n18;                      // 0x18
    char _unk0x20[0x4];
    float f24;                          // 0x24
};
struct Object_14068CD10_1
{
    long long _unk0x00[32];
};
struct Object_14068CE50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
};
struct Object_14068D0B0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_14068D0B0_1
{
    float f00;                          // 0x00
};
struct Object_14068D190
{
    void* p00;                          // 0x00
};
struct Object_14068D190_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    float f24;                          // 0x24
};
struct Object_14068D190_2
{
    float f00;                          // 0x00
};
struct Object_14068D440
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    float f24;                          // 0x24
};
struct Object_14068D440_1
{
    float f00;                          // 0x00
};
struct sub_000000014068CC60_Object
{
    char _unk0x00[0x24];
    float fField24;                                  // +0x24
};
struct sub_000000014068CC60_Object_in8CC90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern void* g_0000000145C6CDA8;   // 0x0000000145C6CDA8
extern int g_0000000149E89A00;   // 0x0000000149E89A00
extern void* g_0000000149E89A08;   // 0x0000000149E89A08
extern void* g_0000000149E89A10;   // 0x0000000149E89A10



static float sub_000000014068CEF0(float fArg1);
static float sub_000000014068CF10(float fArg1);
static float sub_000000014068D0B0(Object_14068D0B0* pArg1);
static void sub_000000014068D190(Object_14068D190_1* pArg1);
static float sub_000000014068D3C0(int nArg1, float fArg2, float fArg3, float fArg4);
static void sub_000000014068D440(Object_14068D440* pArg1, unsigned char nArg2);

extern "C" float cbrtf(float);
extern "C" float sqrtf(float);

// 0x000000014068CC60
float sub_000000014068CC60(sub_000000014068CC60_Object* pObject)
{
    sub_000000014068D190((Object_14068D190_1*)pObject);
    return pObject->fField24;
}

// 0x000000014068CC90
bool sub_000000014068CC90(sub_000000014068CC60_Object* pArg1)
{
    sub_000000014068D190((Object_14068D190_1*)((sub_000000014068CC60_Object_in8CC90*)pArg1));
    return ((bool(*)(void*, void*))sub_0000000140388CB0)(((sub_000000014068CC60_Object_in8CC90*)pArg1)->p10, ((sub_000000014068CC60_Object_in8CC90*)pArg1)->p18);
}

// 0x000000014068CCD0
void sub_000000014068CCD0(sub_000000014068CC60_Object* pArg1, unsigned char nArg2)
{
    sub_000000014068D190((Object_14068D190_1*)pArg1);
    sub_000000014068D440((Object_14068D440*)pArg1, nArg2);
}

// 0x000000014068CD10
void sub_000000014068CD10(Object_14068CD10* pArg1)
{
    void* pLocal1 = bcFromSeconds((void*)1);
    void* pLocal2 = bcFromSeconds((void*)1);
    double fLocal3 = (double)pArg1->f24;
    double fLocal4 = sub_000000014068DAF0(pArg1->n18, (long long)pLocal1);
    double fLocal5 = sub_000000014068DAF0(pArg1->n10, (long long)pLocal2);
    double fLocal6 = (double)pArg1->f0C;
    double fLocal7 = (double)pArg1->f08;
    Object_14068CD10_1 tLocal8;
    SStrPrintf((char*)(&tLocal8), 256, "Tween Value:\n    initial: %f\n    target   %f\n    elapsed: %f\n    duration: %f\n    value: %f\n", fLocal7, fLocal6, fLocal5, fLocal4, fLocal3);
    sub_000000014033CA50((void*)"%s", &tLocal8);
}

// 0x000000014068CE50
void* sub_000000014068CE50(Object_14068CE50* pArg1, int nArg2, int nArg3, float fArg4, float fArg5, void* pArg6)
{
    Object_14068CE50 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.p18 = pArg6;
    tLocal1.f08 = fArg4;
    tLocal1.f0C = fArg5;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x000000014068CEF0
static float sub_000000014068CEF0(float fArg1)
{
    return fArg1 * fArg1;
}

// 0x000000014068CF10
static float sub_000000014068CF10(float fArg1)
{
    return fArg1 * fArg1 * fArg1;
}

// 0x000000014068CF30
float sub_000000014068CF30(int nArg1, float fArg2)
{
    float fLocal1 = 1.0f - fArg2;
    switch (nArg1)
    {
    case 0:
        return fArg2;
    case 1:
        return sub_000000014068CEF0(fArg2);
    case 2:
        return sub_000000014068CF10(fArg2);
    case 3:
        return 1.0f - sub_000000014068CEF0(fLocal1);
    case 4:
        return 1.0f - sub_000000014068CF10(fLocal1);
    default:
        return 0.0f;
    }
}

// 0x000000014068CFF0
float sub_000000014068CFF0(int nArg1, float fArg2)
{
    switch (nArg1)
    {
    case 0:
        return 1.0f / fArg2;
    case 1:
        return sqrtf(fArg2);
    case 2:
        return cbrtf(fArg2);
    case 3:
        return 1.0f - sqrtf(1.0f - fArg2);
    case 4:
        return 1.0f - cbrtf(1.0f - fArg2);
    default:
        return 0.0f;
    }
}

// 0x000000014068D0B0
static float sub_000000014068D0B0(Object_14068D0B0* pArg1)
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\Tween.cpp"
    D2_ASSERT_TEXT(sub_000000014068DBC0(pArg1->p18), "bcToNanoseconds(tween->duration) != 0");
    float fLocal1 = (float)(long long)sub_000000014068DBC0(pArg1->p10) / (float)(long long)sub_000000014068DBC0(pArg1->p18);
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    fLocal1 = ((Object_14068D0B0_1*)sub_0000000140539080(&fLocal1, &fLocal3, &fLocal2))->f00;
    return sub_000000014068CF30(pArg1->n00, fLocal1);
}

// 0x000000014068D190
static void sub_000000014068D190(Object_14068D190_1* pArg1)
{
    int nLocal1 = PrismGetFrameCount();
    void* pLocal2 = g_0000000149E89A10;
    if (g_0000000149E89A00 != nLocal1)
    {
        g_0000000149E89A00 = nLocal1;
        void* pLocal3 = sub_00000001403EE5A0();
        void* pLocal4 = sub_00000001403622E0((void*)100);
        void* pLocal5 = sub_000000014068D970(pLocal3, g_0000000149E89A08);
        pLocal2 = ((Object_14068D190*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal5), (Object_140381DA0*)(&pLocal4)))->p00;
        g_0000000149E89A10 = pLocal2;
        g_0000000149E89A08 = pLocal3;
    }
    if (pArg1->n20 == nLocal1 || sub_000000014068DA30(pArg1->p18, g_0000000145C6CDA8))
    {
        return;
    }
    pArg1->n20 = nLocal1;
    void* pLocal6 = sub_000000014068DAB0(pArg1->p10, pLocal2);
    pArg1->p10 = pLocal6;
    float fLocal7 = sub_000000014068D0B0((Object_14068D0B0*)pArg1);
    float fLocal8 = sub_000000014068DB60(pArg1->f08, pArg1->f0C, fLocal7);
    void* pLocal9 = sub_00000001403BE340((Object_1403BE340_1*)(&pArg1->f08), (Object_1403BE340*)(&pArg1->f0C));
    void* pLocal10 = sub_000000014060B0C0(&pArg1->f08, &pArg1->f0C);
    pArg1->f24 = ((Object_14068D190_2*)sub_0000000140539080(&fLocal8, pLocal10, pLocal9))->f00;
    if (fLocal7 == 1.0f)
    {
        switch (pArg1->n04)
        {
        case 0:
            break;
        case 1:
            pArg1->p10 = g_0000000145C6CDA8;
            break;
        case 2:
            sub_000000014068CCD0((sub_000000014068CC60_Object*)pArg1, 0);
            return;
        case 3:
            sub_000000014068CCD0((sub_000000014068CC60_Object*)pArg1, 1);
        }
    }
}

// 0x000000014068D3C0
static float sub_000000014068D3C0(int nArg1, float fArg2, float fArg3, float fArg4)
{
    float fLocal1 = (fArg2 - fArg3) / (fArg4 + fArg3);
    fLocal1 = bcAbs(fLocal1);
    fLocal1 = sub_000000014068CFF0(nArg1, fLocal1);
    return fLocal1;
}

// 0x000000014068D440
static void sub_000000014068D440(Object_14068D440* pArg1, unsigned char nArg2)
{
    sub_000000014068D9C0(&pArg1->f0C, &pArg1->f08);
    if (!pArg1->n00)
    {
        void* pLocal1 = sub_000000014068DA70(pArg1->p18, pArg1->p10);
        pArg1->p10 = pLocal1;
    }
    else
    {
        if (nArg2)
        {
            switch (pArg1->n00)
            {
            case 1:
                pArg1->n00 = 3;
                break;
            case 2:
                pArg1->n00 = 4;
                break;
            case 3:
                pArg1->n00 = 1;
                break;
            case 4:
                pArg1->n00 = 2;
            }
        }
        void* pLocal6 = (void*)(unsigned long long)(sub_000000014068D3C0(pArg1->n00, sub_000000014068CC60((sub_000000014068CC60_Object*)pArg1), pArg1->f08, pArg1->f0C) * (float)(long long)sub_000000014068DBC0(pArg1->p18));
        void* pLocal7 = bcFromNanoseconds(pLocal6);
        pArg1->p10 = pLocal7;
    }
    float fLocal8 = sub_000000014068D0B0((Object_14068D0B0*)pArg1);
    float fLocal9 = pArg1->f0C;
    float fLocal10 = pArg1->f08;
    float fLocal11 = sub_000000014068DB60(fLocal10, fLocal9, fLocal8);
    void* pLocal12 = sub_00000001403BE340((Object_1403BE340_1*)(&pArg1->f08), (Object_1403BE340*)(&pArg1->f0C));
    void* pLocal13 = sub_000000014060B0C0(&pArg1->f08, &pArg1->f0C);
    pArg1->f24 = ((Object_14068D440_1*)sub_0000000140539080(&fLocal11, pLocal13, pLocal12))->f00;
}

// 0x000000014068DAF0
double sub_000000014068DAF0(long long nArg1, long long nArg2)
{
    return (double)nArg1 / (double)nArg2;
}

