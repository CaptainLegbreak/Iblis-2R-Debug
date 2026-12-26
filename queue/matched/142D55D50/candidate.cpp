// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0

struct Object_14033A3B0;
struct Object_14038F940;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_1410CA130;
struct Object_141119B70;
struct Object_142B14F00;
struct Object_142D5CFE0;
struct Object_142D665A0;
struct Object_142D67DB0;
struct Object_142D67DB0_1;
struct Object_142D6C2B0;
struct Object_142D6C410_1;
struct Object_142D6CCA0_7;
struct sub_000000014033A950_Object;
struct Object_142D55D50;
struct Object_142D55D50_1;
struct Object_142D55D50_2;
struct Object_142D55D50_3;
struct Object_142D55D50_3;
struct Object_142D55D50_5;
struct Object_142D55D50_6;
struct Object_142D55D50_7;
struct Object_142D55D50_8;
struct Object_142D55D50_8;
struct Object_142D55D50_10;
struct Object_142D55D50_11;
struct Object_142D5CFE0
{
    Object_142D5CFE0(void*);   // 0x0000000142D5CFE0
    Object_142D5CFE0(const Object_142D5CFE0&);
    void* _unk0x00[6];
};
struct Object_142D55D50
{
    void* _unk0x00[2];
};
struct Object_142D55D50_1
{
    long long _unk0x00[16];
};
struct alignas(8) Object_142D55D50_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D55D50_3
{
    int _unk0x00[3];
};
struct Object_142D55D50_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D55D50_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_142D55D50_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D55D50_8
{
    long long _unk0x00[8];
};
struct Object_142D55D50_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142D55D50_11
{
    void* p00;                          // 0x00
};

extern unsigned char g_00000001479CE8DF;   // 0x00000001479CE8DF
extern char g_00000001479CF148[];   // 0x00000001479CF148
extern int g_0000000149A6360C;   // 0x0000000149A6360C
extern float g_0000000149A63610;   // 0x0000000149A63610
extern float g_0000000149A63614;   // 0x0000000149A63614
extern char g_000000014AFCD9B0[];   // 0x000000014AFCD9B0
extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
extern char g_000000014AFD0C38[];   // 0x000000014AFD0C38
extern char g_000000014AFD0C40[];   // 0x000000014AFD0C40
extern char g_000000014AFE3C00[];   // 0x000000014AFE3C00
extern unsigned char g_000000014AFEC9C0;   // 0x000000014AFEC9C0
extern char g_000000014AFEC9C1[];   // 0x000000014AFEC9C1
extern unsigned char g_000000014AFEC9C4;   // 0x000000014AFEC9C4
extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
extern unsigned char g_000000014B01C873;   // 0x000000014B01C873
extern int g_000000014B01C87C;   // 0x000000014B01C87C
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
bool sub_0000000141119B70(Object_141119B70*, int);   // 0x0000000141119B70
__m128 sub_0000000141123C60(double const*);   // 0x0000000141123C60
bool sub_00000001416FDAC0(void*, void*);   // 0x00000001416FDAC0
bool sub_0000000142B14F00(Object_142B14F00*, int);   // 0x0000000142B14F00
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142D56C40();   // 0x0000000142D56C40
void* sub_0000000142D56FE0();   // 0x0000000142D56FE0
void* sub_0000000142D57020();   // 0x0000000142D57020
void sub_0000000142D57B20();   // 0x0000000142D57B20
Object_142D55D50_8 sub_0000000142D58980(void*);   // 0x0000000142D58980
// iblis: differs it hands back a struct
void UpdateDecals(void*, void*);   // 0x0000000142D5A170
void UpdateStamps(void*, void*);   // 0x0000000142D5A320
void* sub_0000000142D665A0(Object_142D665A0*, Object_142D665A0*);   // 0x0000000142D665A0
void* sub_0000000142D67DB0(Object_142D67DB0*, const __m128&, float, Object_142D67DB0_1*, unsigned char);   // 0x0000000142D67DB0
// iblis: differs the caller passes 5 arguments
void sub_0000000142D6B110();   // 0x0000000142D6B110
void sub_0000000142D6C2B0(Object_142D6C2B0*, int);   // 0x0000000142D6C2B0
unsigned char sub_0000000142D6C410(Object_142D6C410_1*, Object_142D5CFE0);   // 0x0000000142D6C410
// iblis: differs an object is passed by value
namespace BinCache { 
void Update(Object_142D6CCA0_7*, void*, void*, void*);   // 0x0000000142D6CCA0
}
namespace BinCache { 
void UpdateBinConstants();   // 0x0000000142D6E1A0
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace TerrainSystem { void Tick(void* pArg1); }
// 0x0000000142D55D50
void TerrainSystem::Tick(void* pArg1)
{
    Object_142D55D50 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479CF148, 1);
    void* pLocal2 = (void*)(*(long long*)g_000000014AFD0C38);
    void* pLocal3 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
    if (sub_0000000141119B70((Object_141119B70*)pLocal3, 16))
    {
        void* pLocal4 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000141119B70((Object_141119B70*)pLocal4, 17))
        {
            void* pLocal5 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
            if (sub_0000000142B14F00((Object_142B14F00*)pLocal5, 78))
            {
                g_000000014AFEC9C0 = 1;
            }
        }
    }
    if (g_000000014AFEC9C0)
    {
        sub_0000000142D56C40();
        g_000000014AFEC9C0 = 0;
    }
    void* pLocal6 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
    if (sub_0000000141119B70((Object_141119B70*)pLocal6, 16))
    {
        void* pLocal7 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000141119B70((Object_141119B70*)pLocal7, 17))
        {
            void* pLocal8 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
            if (sub_0000000142B14F00((Object_142B14F00*)pLocal8, 79))
            {
                sub_0000000142D6B110();
            }
        }
    }
    void* pLocal9 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
    if (sub_0000000141119B70((Object_141119B70*)pLocal9, 16))
    {
        void* pLocal10 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000141119B70((Object_141119B70*)pLocal10, 17))
        {
            void* pLocal11 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
            if (sub_0000000142B14F00((Object_142B14F00*)pLocal11, 85))
            {
                *(unsigned char*)g_000000014AFEC9C1 = !*(unsigned char*)g_000000014AFEC9C1 ? 1 : 0;
                LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x7ED, "s_debugRebuildAllBinsEveryFrame=%d", *(unsigned char*)g_000000014AFEC9C1);
            }
        }
    }
    if (*(unsigned char*)g_000000014AFEC9C1)
    {
        void* pLocal12;
        Lock_143E5C680(&pLocal12, g_000000014B019998);
        int nLocal13 = 0;
        for (; nLocal13 < 324; ++nLocal13)
        {
            sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal13);
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal12));
    }
    static void* s_t14B01C878 = pLocal2;
    void* pLocal14 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
    if (sub_0000000141119B70((Object_141119B70*)pLocal14, 16))
    {
        void* pLocal15 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000141119B70((Object_141119B70*)pLocal15, 17))
        {
            void* pLocal16 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
            if (sub_0000000142B14F00((Object_142B14F00*)pLocal16, 80))
            {
                g_000000014B01C873 = !g_000000014B01C873 ? 1 : 0;
                if (g_000000014B01C873)
                {
                    s_t14B01C878 = pLocal2;
                }
                LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x808, "s_debugBinCacheOriginBin=%d", g_000000014B01C873);
            }
        }
    }
    if (g_000000014B01C873)
    {
        void* pLocal17 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000142B14F00((Object_142B14F00*)pLocal17, 74))
        {
            *(int*)&s_t14B01C878 -= g_0000000149A6360C;
        }
        void* pLocal18 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000142B14F00((Object_142B14F00*)pLocal18, 76))
        {
            *(int*)&s_t14B01C878 += g_0000000149A6360C;
        }
        void* pLocal19 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000142B14F00((Object_142B14F00*)pLocal19, 73))
        {
            g_000000014B01C87C += g_0000000149A6360C;
        }
        void* pLocal20 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000142B14F00((Object_142B14F00*)pLocal20, 75))
        {
            g_000000014B01C87C -= g_0000000149A6360C;
        }
        pLocal2 = s_t14B01C878;
    }
    if (g_000000014AFEC9C4)
    {
        unsigned char nLocal21 = g_00000001479CE8DF;
        unsigned char nLocal22 = nLocal21;
        unsigned char nLocal23 = nLocal22;
        __m128 nLocal24 = bcVecSet(180.0f, 180.0f, 0.0f, 0.0f);
        void* pLocal25 = sub_0000000142D57020();
        Object_142D55D50_1 tLocal26;
        sub_0000000142D67DB0((Object_142D67DB0*)(&tLocal26), sub_0000000141123C60((double const*)(&pLocal25)), 0.0f, (Object_142D67DB0_1*)(&nLocal24), nLocal23);
        Object_142D55D50_2 tLocal27;
        tLocal27.f00 = 0.0f;
        tLocal27.f04 = 0.5f;
        tLocal27.f08 = 0.0f;
        Object_142D55D50_3 tLocal28;
        tLocal28 = *(Object_142D55D50_3*)(&tLocal27);
        Object_142D55D50_5 tLocal29;
        tLocal29.f00 = -g_0000000149A63610;
        tLocal29.f04 = 0.0f;
        tLocal29.f08 = -g_0000000149A63610;
        Object_142D55D50_6 tLocal30;
        *(Object_142D55D50_3*)(&tLocal30) = *(Object_142D55D50_3*)(&tLocal29);
        Object_142D55D50_7 tLocal31;
        tLocal31.f00 = g_0000000149A63610;
        tLocal31.f04 = g_0000000149A63614;
        tLocal31.f08 = g_0000000149A63610;
        *(Object_142D55D50_3*)(&tLocal30.n0C) = *(Object_142D55D50_3*)(&tLocal31);
        Object_142D55D50_8 tLocal32 = sub_0000000142D58980(&tLocal26);
        void* pLocal33 = sub_0000000142B78350();
        sub_00000001410CA130((Object_1410CA130*)pLocal33, &tLocal32, &tLocal30, 0);
    }
    UpdateStamps(pArg1, g_000000014AFD0C40);
    UpdateDecals(pArg1, g_000000014AFE3C00);
#line 2109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001416FDAC0(g_000000014AFCD9B0, 0), "s_updateTerrainTilesJob == nullptr", "Attempting to access tile data before the update job finishes!");
    BinCache::Update((Object_142D6CCA0_7*)(&pLocal2), g_000000014AFCDFF0, g_000000014AFD0C40, g_000000014AFE3C00);
    sub_0000000142D57B20();
    BinCache::UpdateBinConstants();
    void* pLocal34 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
    if (sub_0000000141119B70((Object_141119B70*)pLocal34, 16))
    {
        void* pLocal35 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
        if (sub_0000000141119B70((Object_141119B70*)pLocal35, 17))
        {
            void* pLocal36 = sub_000000014038F940((Object_14038F940*)sub_0000000142B78350());
            if (sub_0000000142B14F00((Object_142B14F00*)pLocal36, 81))
            {
                Object_142D55D50_10 tLocal37;
                tLocal37.f00 = 90.0f;
                tLocal37.f04 = 90.0f;
                void* pLocal38 = sub_0000000142D56FE0();
                void* pLocal39 = sub_000000014040E800((Object_14040E800_1*)(&pLocal38), (Object_14040E800_2*)(&tLocal37));
                void* pLocal40;
                sub_0000000142D6C410((Object_142D6C410_1*)(&pLocal39), Object_142D5CFE0(((Object_142D55D50_11*)sub_0000000142D665A0((Object_142D665A0*)(&pLocal40), (Object_142D665A0*)(&pLocal39)))->p00));
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
