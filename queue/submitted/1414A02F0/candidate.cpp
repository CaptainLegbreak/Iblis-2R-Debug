// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1414A02F0;
struct Object_1414A02F0_1;
struct Object_1414A02F0_2;
struct Object_1414A02F0_3;
struct Object_1414A02F0_4;
struct Object_1414A02F0
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};
struct Object_1414A02F0_1
{
    void* _unk0x00[3];
};
struct Object_1414A02F0_2
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_1414A02F0_3
{
    void* _unk0x00[2];
};
struct Object_1414A02F0_4
{
};

extern char g_0000000145F58CF8[];   // 0x0000000145F58CF8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C2760(void*, void*, int);   // 0x00000001414C2760
void sub_00000001414C3940(void*);   // 0x00000001414C3940
void* sub_00000001414C5D20(void*);   // 0x00000001414C5D20
void sub_0000000141819D80(unsigned short, void*, void*);   // 0x0000000141819D80

namespace D2PhysicsManager {
// 0x00000001414A02F0
void RayCast(Object_1414A02F0* pArg1, void* pArg2, Object_1414A02F0_2* pArg3, int nArg4, unsigned char nArg5)
{
    void* pLocal1;
    sub_00000001414C0020(&pLocal1, &pArg1->n138);
    Object_1414A02F0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000145F58CF8, 1);
#line 1715 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg3->p60, "pInput->userData == nullptr", "Caller cannot use pUserData, it is used to store results.");
    Object_1414A02F0_3 tLocal3;
    sub_00000001414C2760(&tLocal3, pArg2, nArg4);
    pArg3->p60 = &tLocal3;
    Object_1414A02F0_4 tLocal4 = {};
    sub_0000000141819D80(((unsigned short*)pArg1)[nArg5], sub_00000001414C5D20(&tLocal4), pArg3);
    sub_000000014033AAB0(&tLocal2);
    sub_00000001414C3940(&pLocal1);
}
}
