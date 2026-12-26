// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431A0860;
struct Object_1431A08E0;
struct Object_1431A08E0_1;
struct Object_1431A0980;
struct Object_1431A0980_1;
struct Object_1431A0FA0;
struct Object_1431A1BF0;
struct Object_1431A23A0;
struct Object_14319A840;
struct Object_14319A840_1;
struct Object_14319A840_2;
struct Object_14319A840_3;
struct Object_14319A840_4;
struct Object_14319A840_5;
struct Object_14319A840_6;
struct Object_14319A840_7;
struct Object_14319A840_6;
struct Object_14319A840_9;
struct Object_14319A840_10;
struct Object_14319A840_11;
struct Object_14319A840_6;
struct Object_14319A840_13;
struct Object_14319A840_14;
struct Object_14319A840_15;
struct Object_14319A840_14;
struct Object_14319A840_17;
struct Object_14319A840_18;
struct Object_14319A840_19;
struct Object_14319A840_20;
struct Object_14319A840_21;
struct Object_14319A840_22;
struct Object_14319A840_23;
struct Object_14319A840
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_14319A840_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14319A840_2
{
    unsigned int n00;                   // 0x00
};
struct Object_14319A840_3
{
    Object_14319A840_3() = default; Object_14319A840_3(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
    unsigned char _unk0x09;
    unsigned char _unk0x0A;
    unsigned char _unk0x0B;
    unsigned char _unk0x0C;
    unsigned char _unk0x0D;
    unsigned char _unk0x0E;
    unsigned char _unk0x0F;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned char _unk0x12;
    unsigned char _unk0x13;
    unsigned char _unk0x14;
    unsigned char _unk0x15;
    unsigned char _unk0x16;
    unsigned char _unk0x17;
    unsigned char _unk0x18;
    unsigned char _unk0x19;
    unsigned char _unk0x1A;
    unsigned char _unk0x1B;
    unsigned char _unk0x1C;
    unsigned char _unk0x1D;
    unsigned char _unk0x1E;
    unsigned char _unk0x1F;
    unsigned char _unk0x20;
    unsigned char _unk0x21;
    unsigned char _unk0x22;
};
struct Object_14319A840_4
{
    void* _unk0x00[3];
};
struct Object_14319A840_5
{
    void* _unk0x00[2];
};
struct Object_14319A840_6
{
    Object_14319A840_6() = default; Object_14319A840_6(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14319A840_7
{
    long long _unk0x00[2];
};
struct Object_14319A840_9
{
    void* _unk0x00[3];
};
struct Object_14319A840_10
{
    void* _unk0x00[2];
};
struct Object_14319A840_11
{
    int _unk0x00[3];
};
struct Object_14319A840_13
{
    long long _unk0x00[8];
};
struct Object_14319A840_14
{
    long long _unk0x00[2];
};
struct Object_14319A840_15
{
    void* _unk0x00[2];
};
struct Object_14319A840_17
{
    long long _unk0x00[3];
};
struct Object_14319A840_18
{
    Object_14319A840_18() = default; Object_14319A840_18(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14, _unk0x18;
};
struct Object_14319A840_19
{
    long long _unk0x00[3];
};
struct Object_14319A840_20
{
    long long _unk0x00[2];
};
struct Object_14319A840_21
{
    void* _unk0x00[2];
};
struct Object_14319A840_22
{
    void* _unk0x00[2];
};
struct Object_14319A840_23
{
    void* _unk0x00[2];
};

struct HashSet_140FF5170
{
    void* Insert(void*, void*);   // 0x0000000141AE2100
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_000000014AF88940[];   // 0x000000014AF88940
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void* sub_0000000141559B10(void*);   // 0x0000000141559B10
namespace PopcornFX { namespace Mem { 
void* _RawAlloc(void*, int, int, int, void*, void*, int, void*);   // 0x0000000141A35EF0
}}
void* sub_0000000141AF1320(void*, void*, void*);   // 0x0000000141AF1320
void sub_0000000141AF61D0(void*);   // 0x0000000141AF61D0
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
int sub_0000000141D5C620(void*);   // 0x0000000141D5C620
void* sub_0000000141D6D720(void*);   // 0x0000000141D6D720
void* sub_0000000141D735F0(void*);   // 0x0000000141D735F0
void sub_0000000141D754F0(void*);   // 0x0000000141D754F0
void* sub_0000000141ECB330(void*, int);   // 0x0000000141ECB330
void* sub_0000000141F394C0(void*, void*);   // 0x0000000141F394C0
void* sub_0000000142129EF0(void*, void*, void*);   // 0x0000000142129EF0
void sub_0000000142129FB0(void*, void*, int);   // 0x0000000142129FB0
void sub_000000014213C1E0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014213C1E0
void sub_0000000142148DB0(void*, void*, int);   // 0x0000000142148DB0
void sub_00000001421491D0(void*, void*, int);   // 0x00000001421491D0
void sub_0000000142149F70(void*);   // 0x0000000142149F70
void* sub_000000014214A190(void*, int);   // 0x000000014214A190
bool sub_000000014214AE40(void*);   // 0x000000014214AE40
void sub_0000000142519720(void*);   // 0x0000000142519720
bool sub_000000014252ABF0(void*, void*, int, int);   // 0x000000014252ABF0
void* sub_0000000143166840(void*);   // 0x0000000143166840
void* sub_00000001431668E0(void*);   // 0x00000001431668E0
void* sub_000000014319AE50(void*, void*, void*);   // 0x000000014319AE50
void* sub_00000001431A0860(Object_1431A0860*, void*);   // 0x00000001431A0860
void* sub_00000001431A08E0(Object_1431A08E0*, Object_1431A08E0_1*, int);   // 0x00000001431A08E0
void* sub_00000001431A0980(Object_1431A0980*, Object_1431A0980_1*, int);   // 0x00000001431A0980
void* sub_00000001431A0A90(void*, void*);   // 0x00000001431A0A90
void* sub_00000001431A0B00(void*, void*);   // 0x00000001431A0B00
void sub_00000001431A0DD0(void*);   // 0x00000001431A0DD0
void sub_00000001431A0DF0(Object_1431A1BF0*);   // 0x00000001431A0DF0
void sub_00000001431A0FA0(Object_1431A0FA0*);   // 0x00000001431A0FA0
void* sub_00000001431A13B0(void*, int);   // 0x00000001431A13B0
void* sub_00000001431A23A0(void*, Object_1431A23A0*);   // 0x00000001431A23A0
void* sub_00000001437999C0(void*, void*);   // 0x00000001437999C0
namespace PopcornFX { namespace CRendererCacheBase { 
void ComputeBounds(void*, void*, void*, void*);   // 0x00000001446D1A00
}}

// 0x000000014319A840
void* sub_000000014319A840(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_light.cpp"
    D2_ASSERT_TEXT(((Object_14319A840*)sub_0000000141C8F350(pArg3))->n10 == 5, "renderer->m_RendererType == ERendererClass::Renderer_Light");
    Object_14319A840_1* pLocal1 = (Object_14319A840_1*)((Object_14319A840*)sub_0000000141C8F350(pArg3))->p20;
    void* pLocal2 = &pLocal1->n08;
    if (sub_000000014252ABF0(pLocal2, (void*)"Diablo_Decal", 0, 0))
    {
        int nLocal3 = 0x400;
        int nLocal4 = sub_0000000141D5C620(pArg4);
        unsigned int nLocal5 = ((Object_14319A840_2*)sub_0000000140344000(&nLocal4, &nLocal3))->n00;
        int nLocal6;
        sub_0000000142129FB0(pLocal1, &nLocal6, 0);
        Object_14319A840_3 tLocal7;
        sub_0000000142148DB0(pArg4, &tLocal7.n10, nLocal6);
        int nLocal8;
        sub_0000000142129FB0(pLocal1, &nLocal8, 2);
        sub_00000001421491D0(pArg4, &tLocal7, nLocal8);
        Object_14319A840_4 tLocal9;
        sub_00000001431A0980((Object_1431A0980*)(&tLocal9), (unsigned long long)nLocal5 * 12 + 15 > 0x40000 ? (Object_1431A0980_1*)PopcornFX::Mem::_RawAlloc((void*)((unsigned long long)nLocal5 * 12), 16, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_light.cpp", 48, (void*)"class PopcornFX::TPrimitiveAABB<float,3> __cdecl PopcornLightBatchKey::ComputeBounds(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticlePageView &) const") : (Object_1431A0980_1*)sub_0000000141D6D720(_alloca((unsigned long long)nLocal5 * 12 + 15)), nLocal5);
        int nLocal10;
        int nLocal11;
        sub_0000000142129EF0(pLocal1, &nLocal10, sub_00000001431668E0(&nLocal11));
        Object_14319A840_5 tLocal12;
        sub_0000000142148DB0(pArg4, &tLocal12, nLocal10);
        if (!sub_000000014214AE40(&tLocal12))
        {
            unsigned int nLocal13 = 0;
            for (; nLocal13 < nLocal5; ++nLocal13)
            {
                void* pLocal14 = sub_000000014214A190(&tLocal12, nLocal13);
                float fLocal15 = 0.5f;
                Object_14319A840_7 tLocal16;
                Object_14319A840_6 tLocal17;
                tLocal17 = *(Object_14319A840_6*)((HashSet_140FF5170*)pLocal14)->Insert(&tLocal16, &fLocal15);
                *(Object_14319A840_6*)sub_0000000141ECB330(&tLocal9, nLocal13) = tLocal17;
            }
        }
        sub_0000000142149F70(&tLocal12);
        Object_14319A840_9 tLocal18;
        sub_00000001431A08E0((Object_1431A08E0*)(&tLocal18), (unsigned long long)nLocal5 * 16 + 15 > 0x40000 ? (Object_1431A08E0_1*)PopcornFX::Mem::_RawAlloc((void*)((unsigned long long)nLocal5 * 16), 16, 0, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_light.cpp", 62, (void*)"class PopcornFX::TPrimitiveAABB<float,3> __cdecl PopcornLightBatchKey::ComputeBounds(const class PopcornFX::TRefPtr<class PopcornFX::CRendererDataBase> &,const class PopcornFX::CParticlePageView &) const") : (Object_1431A08E0_1*)sub_0000000141D6D720(_alloca((unsigned long long)nLocal5 * 16 + 15)), nLocal5);
        int nLocal20;
        int nLocal19;
        sub_0000000142129EF0(pLocal1, &nLocal19, sub_0000000143166840(&nLocal20));
        Object_14319A840_10 tLocal21;
        sub_0000000142148DB0(pArg4, &tLocal21, nLocal19);
        Object_14319A840_18 tLocal29;
        if (!sub_000000014214AE40(&tLocal21))
        {
            unsigned int nLocal22 = 0;
            for (; nLocal22 < nLocal5; ++nLocal22)
            {
                Object_14319A840_11 tLocal23;
                *(Object_14319A840_6*)(&tLocal23) = *(Object_14319A840_6*)sub_0000000141559B10(sub_000000014214A190(&tLocal21, nLocal22));
                Object_14319A840_6 tLocal24;
                tLocal24 = *(Object_14319A840_6*)(&tLocal23);
                Object_14319A840_13 tLocal25;
                sub_000000014319AE50(pArg1, &tLocal25, &tLocal24);
                Object_14319A840_15 tLocal26;
                Object_14319A840_14 tLocal27;
                tLocal27 = *(Object_14319A840_14*)sub_00000001437999C0(&tLocal26, &tLocal25);
                Object_14319A840_17 tLocal28;
                *(Object_14319A840_14*)(&tLocal29) = *(Object_14319A840_14*)sub_00000001431A23A0(&tLocal28, (Object_1431A23A0*)(&tLocal27));
                *(Object_14319A840_14*)sub_00000001431A13B0(&tLocal18, nLocal22) = *(Object_14319A840_14*)(&tLocal29);
            }
        }
        sub_0000000142149F70(&tLocal21);
        Object_14319A840_20 tLocal31;
        Object_14319A840_19 tLocal30;
        sub_0000000141AF1320(&tLocal30, sub_0000000141F394C0(g_000000014AF88940, &tLocal31), g_000000014AF88940);
        Object_14319A840_21 tLocal32;
        sub_00000001431A0860((Object_1431A0860*)(&tLocal32), &tLocal30);
        Object_14319A840_22 tLocal33;
        sub_00000001431A0A90(&tLocal33, &tLocal18);
        Object_14319A840_23 tLocal34;
        sub_00000001431A0B00(&tLocal34, &tLocal9);
        sub_000000014213C1E0(pArg2, &tLocal32, sub_0000000141D735F0(&tLocal29.n10), &tLocal7.n10, &tLocal34, &tLocal33, &tLocal7);
        sub_0000000141AF61D0(&tLocal29.n10);
        sub_0000000142149F70(&tLocal34);
        sub_0000000142519720(&tLocal33);
        sub_00000001431A0DD0(&tLocal32);
        sub_0000000140385F40(&tLocal30);
        sub_00000001431A0DF0((Object_1431A1BF0*)(&tLocal18));
        sub_00000001431A0FA0((Object_1431A0FA0*)(&tLocal9));
        sub_0000000141D754F0(&tLocal7);
        sub_0000000142149F70(&tLocal7.n10);
        return pArg2;
    }
    PopcornFX::CRendererCacheBase::ComputeBounds(pArg1, pArg2, pArg3, pArg4);
    return pArg2;
}
