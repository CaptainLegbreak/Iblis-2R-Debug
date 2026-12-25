// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143E979F0;
struct Object_143E979F0_1;
struct Object_143E979F0_2;
struct Object_143E979F0_3;
struct Object_143E979F0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_143E979F0_1
{
    long long _unk0x00[34];
};
struct Object_143E979F0_2
{
    void* _unk0x00[34];
};
struct Object_143E979F0_3
{
    void* _unk0x00[32];
};

bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
// iblis: differs the variables are handed on by their address
int sub_0000000140547660(void*);   // 0x0000000140547660
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int D2CMPSpriteBuildName(void*, void*);   // 0x0000000143E94DD0
int D2CMPSpriteBuildPath(void*, void*, void*, void*);   // 0x0000000143E95360
int sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30

// 0x0000000143E979F0
void sub_0000000143E979F0(Object_143E979F0* pArg1)
{
    void* pLocal1 = pArg1->p50;
    pLocal1 || (_wassert(L"hCel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x476), 0);
    int nLocal2 = sub_0000000143EACDD0((Object_143EACDD0*)pLocal1);
    int nLocal3 = sub_0000000143EACE30((Object_143EACE30*)pLocal1);
    if (nLocal2 > 256 || nLocal3 > 256)
    {
        Object_143E979F0_1 tLocal4;
        D2CMPSpriteBuildName(pArg1, &tLocal4);
        Object_143E979F0_2 tLocal5;
        D2CMPSpriteBuildPath(pArg1, &tLocal5, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal5), &tLocal4);
        Object_143E979F0_3 tLocal6;
        sub_0000000140547950(&tLocal6, (void*)"Cel width %d exceeds max width of 256 (%s)", nLocal2, &tLocal5);
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_WITH(nLocal2 <= 256, "nWidth <= 256", "szTemp", sub_0000000140546570, &tLocal6);
        sub_0000000140547950(&tLocal6, (void*)"Cel height %d exceeds max height of 256 (%s)", nLocal3, &tLocal5);
#line 1155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_WITH(nLocal3 <= 256, "nHeight <= 256", "szTemp", sub_0000000140546570, &tLocal6);
    }
}
