// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142D56630;
struct Object_142D56630_1;
struct Object_142D56630_2;
struct Object_142D56630_3;
struct Object_142D56630_3;
struct Object_142D56630_5;
struct Object_142D56630
{
    void* p00;                          // 0x00
    Object_142D56630_5* p08;            // 0x08
    Object_142D56630_1* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_142D56630_1
{
    char _unk0x00[0x2880];
    unsigned char n2880;                // 0x2880
};
struct Object_142D56630_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142D56630_3
{
    long long _unk0x00[2];
};
struct Object_142D56630_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    float f18;                          // 0x18
};

extern char g_000000014AFCD9B0[];   // 0x000000014AFCD9B0
extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
extern float g_000000014AFD0C34;   // 0x000000014AFD0C34
extern char g_000000014AFD0C38[];   // 0x000000014AFD0C38
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000140539730(void*, void*);   // 0x0000000140539730
bool sub_00000001416FDAC0(void*, void*);   // 0x00000001416FDAC0
void* sub_0000000142D05EB0(void*);   // 0x0000000142D05EB0
void sub_0000000142D68220(void*, void*);   // 0x0000000142D68220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D56630
void sub_0000000142D56630(void* pArg1, float fArg2)
{
#line 2148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001416FDAC0(g_000000014AFCD9B0, 0), "s_updateTerrainTilesJob == nullptr", "Attempting to reset terrain data before job is finished!");
    void* pLocal1;
    sub_0000000142D05EB0(&pLocal1);
    Object_142D56630 tLocal2;
    tLocal2.p10 = (Object_142D56630_1*)g_000000014AFCDFF0;
    Object_142D56630_2* pLocal3 = (Object_142D56630_2*)tLocal2.p10;
    void* pLocal4 = &tLocal2.p10->n2880;
    for (; pLocal3 != pLocal4; pLocal3 = (Object_142D56630_2*)(&pLocal3->n20))
    {
        tLocal2.p08 = (Object_142D56630_5*)pLocal3;
        Object_142D56630_3 tLocal5 = {};
        *(Object_142D56630_3*)tLocal2.p08 = tLocal5;
        sub_0000000142D68220(&tLocal2.p08->n10, &pLocal1);
        tLocal2.p08->f18 = fArg2;
    }
    tLocal2.n18 = 9;
    tLocal2.n1C = 9;
    tLocal2.p00 = sub_0000000140357670(pArg1, &tLocal2.n18);
    if (sub_0000000140539730(&tLocal2, g_000000014AFD0C38))
    {
        LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x872, "Origin Tile = (%d, %d)", *(int*)((char*)&tLocal2 + 0), *(int*)((char*)&tLocal2 + 4));
        *(long long*)g_000000014AFD0C38 = (long long)tLocal2.p00;
    }
    g_000000014AFD0C34 = fArg2;
    sub_0000000140386E20(&pLocal1);
}
