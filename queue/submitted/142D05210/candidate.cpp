// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_142D1A4E0;
struct sub_000000014033A950_Object;
struct Object_142D05210;
struct Object_142D05210_1;
struct Object_142D05210_2;
struct Object_142D05210_3;
struct Object_142D05210_4;
struct Object_142D05210_5;
struct Object_142D05210
{
    void* _unk0x00[2];
};
struct Object_142D05210_1
{
    void* _unk0x00[24];
};
struct Object_142D05210_2
{
    void* _unk0x00[2];
};
struct Object_142D05210_3
{
    void* _unk0x00[3];
};
struct Object_142D05210_4
{
    void* _unk0x00[24];
};
struct Object_142D05210_5
{
    long long _unk0x00[24];
};

extern char g_00000001479CA0D8[];   // 0x00000001479CA0D8
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCC080[];   // 0x000000014AFCC080
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140356950(void*);   // 0x0000000140356950
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_000000014110C5C0(void*, void*);   // 0x000000014110C5C0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
int sub_0000000142D0F660();   // 0x0000000142D0F660
void* sub_0000000142D1A4E0(Object_142D1A4E0*, void*, void*, int, unsigned char);   // 0x0000000142D1A4E0
void* sub_0000000142D1B490(void*, void*);   // 0x0000000142D1B490
void* sub_0000000142D27630(void*, void*, void*, void*, void*);   // 0x0000000142D27630
void* sub_0000000142D292D0(void*, void*);   // 0x0000000142D292D0
void* sub_0000000142D29310(void*, void*, void*);   // 0x0000000142D29310
void* sub_0000000142D34CC0(void*, void*, void*);   // 0x0000000142D34CC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142D36770(void*);   // 0x0000000142D36770
void sub_0000000142D39A80(void*);   // 0x0000000142D39A80
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D46EC0(void*, void*, void*);   // 0x0000000142D46EC0
void* sub_0000000142D4A2C0(void*);   // 0x0000000142D4A2C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace BiomeSystem {
// 0x0000000142D05210
void BeginPreload(void* pArg1)
{
    Object_142D05210 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479CA0D8, 1);
    if (!pArg1 || !(char)((unsigned char*)pArg1)[0])
    {
        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x449, "Trying load a biome with an empty filename.");
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2;
    sub_0000000142D36770(&pLocal2);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, g_000000014AFCBFE0);
    unsigned char nLocal5;
    void* pLocal4 = sub_0000000140335370(&nLocal5);
    void* pLocal6 = pArg1;
    Object_142D05210_1 tLocal7;
    sub_0000000140354F20(&tLocal7, pLocal6, pLocal4);
    void* pLocal8;
    sub_0000000142D46EC0(g_000000014AFCBF98, &pLocal8, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal7));
    void* pLocal9;
    if (sub_0000000142D3BDA0(&pLocal8, sub_0000000142D46500(g_000000014AFCBF98, &pLocal9)))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        sub_0000000140386E50(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    unsigned char nLocal10;
    sub_0000000140947140(&nLocal10, (void*)"Biome Instance Pool", (void*)"ObjectPools");
    int nLocal11 = sub_0000000142D0F660();
    void* pLocal12;
    sub_0000000141104E40(&pLocal12, sub_0000000142D1B490(g_000000014AFCC080, &nLocal11));
    sub_000000014110C5C0(&pLocal2, &pLocal12);
    sub_0000000140386E50(&pLocal12);
    sub_0000000140948F80(&nLocal10);
#line 1119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(sub_0000000142D4A2C0(g_000000014AFCBF98) <= (void*)8, "s_loadedBiomes.size() <= BiomeLoadedCountMax");
    unsigned char nLocal13 = 0;
    Object_142D05210_2 tLocal15;
    void* pLocal14 = sub_0000000142D29310(&tLocal15, &nLocal13, &pLocal2);
    void* pLocal17;
    void* pLocal16 = sub_0000000142D292D0(&pLocal17, &pArg1);
    Object_142D05210_3 tLocal18;
    sub_0000000142D27630(g_000000014AFCBF98, &tLocal18, (void*)"", pLocal16, pLocal14);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    unsigned char nLocal20;
    void* pLocal19 = sub_0000000140335370(&nLocal20);
    void* pLocal21 = pArg1;
    Object_142D05210_4 tLocal22;
    sub_0000000140354F20(&tLocal22, pLocal21, pLocal19);
    void* pLocal23 = sub_0000000141974FF0();
    Object_142D05210_5 tLocal25;
    void* pLocal24 = sub_0000000142D34CC0(&tLocal25, &tLocal22, &pLocal2);
    void* pLocal26;
    sub_0000000142D1A4E0((Object_142D1A4E0*)pLocal23, &pLocal26, pLocal24, 1, 1);
    sub_0000000140356950(&pLocal26);
    sub_0000000142D39A80(&tLocal25);
    FreeBuffer(*(Buffer*)(&tLocal22));
    sub_0000000140386E50(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}
