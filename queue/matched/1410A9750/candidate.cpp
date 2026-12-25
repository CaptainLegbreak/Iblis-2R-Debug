// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001410C77D0(D2AssertSite*, const char*, ...);   // 0x00000001410C77D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001410C77D0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1410C8FC0;
struct Object_1410A9750;
struct Object_1410A9750_1;
struct Object_1410A9750_2;
struct Object_1410A9750_3;
struct Object_1410A9750
{
    void* _unk0x00[3];
};
struct Object_1410A9750_1
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A9750_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1AF];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1410A9750_3
{
    void* _unk0x00[4];
};

extern char g_0000000145E12AC8[];   // 0x0000000145E12AC8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001410C8FC0(Object_1410C8FC0*, void*, void*);   // 0x00000001410C8FC0
void sub_00000001410C91F0(void*, void*, void*);   // 0x00000001410C91F0
void sub_00000001410C9420(void*, void*, void*);   // 0x00000001410C9420
void sub_00000001410C9650(void*, void*, void*);   // 0x00000001410C9650
void sub_00000001411001A0(void*, void*);   // 0x00000001411001A0
void sub_0000000141100280(void*, void*);   // 0x0000000141100280
void sub_0000000141100330(void*, void*);   // 0x0000000141100330
void sub_0000000141100A60(void*, void*);   // 0x0000000141100A60
void sub_0000000141100A90(void*, void*, void*, void*, void*);   // 0x0000000141100A90
void sub_0000000141100C10(void*, void*);   // 0x0000000141100C10
void sub_0000000141101080(void*, void*);   // 0x0000000141101080
void sub_0000000141101190(void*, void*);   // 0x0000000141101190
void sub_0000000141101800(void*, void*);   // 0x0000000141101800
void* sub_0000000141128750(void*);   // 0x0000000141128750
void* sub_0000000141129B60(void*, void*);   // 0x0000000141129B60

namespace LevelTranslationLayer {
// 0x00000001410A9750
float CalculateHeightOffset(Object_1410A9750_1* pArg1, Object_1410A9750_2* pArg2, void* pArg3)
{
    Object_1410A9750 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145E12AC8, 1);
    void* pLocal3 = &pArg1->n2B0;
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000141129B60(pLocal3, &pArg2->n1C0) == sub_0000000141128750(&pArg1->n2B0), "m_rooms.find(room->uniqueId) == m_rooms.end()", "Do not calculate the height offset for a room more than once! This should only be used at placement.");
    float fLocal4 = 0.0f;
    void* pLocal5;
    sub_00000001411001A0(&pLocal5, &pArg2);
    void* pLocal6;
    sub_0000000141101190(&pLocal6, &pArg2);
    void* pLocal7;
    sub_0000000141101800(&pLocal7, &pArg2);
    void* pLocal8;
    sub_0000000141100C10(&pLocal8, &pArg2);
    void* pLocal9;
    sub_0000000141100A60(&pLocal9, pArg3);
    void* pLocal10;
    sub_0000000141100280(&pLocal10, pArg3);
    void* pLocal11;
    sub_0000000141101080(&pLocal11, pArg3);
    void* pLocal12;
    sub_0000000141100330(&pLocal12, pArg3);
    void* pLocal13 = &pArg2->n10;
    unsigned char nLocal14 = 0;
    Object_1410A9750_3 tLocal15;
    sub_0000000141100A90(&tLocal15, pArg1, pLocal13, &fLocal4, &nLocal14);
    sub_00000001410C8FC0((Object_1410C8FC0*)(&tLocal15), pLocal5, pLocal9);
    sub_00000001410C9420(&tLocal15, pLocal6, pLocal10);
    sub_00000001410C9650(&tLocal15, pLocal7, pLocal11);
    sub_00000001410C91F0(&tLocal15, pLocal8, pLocal12);
    float fLocal1 = fLocal4;
    sub_000000014033AAB0(&tLocal2);
    return fLocal1;
}
}
