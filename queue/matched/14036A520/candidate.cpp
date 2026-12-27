// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1409F7650_1;
struct Object_14036A520;
struct Object_14036A520
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x7];
    int n7C;                            // 0x7C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A0A0(UNIT*);   // 0x000000014036A0A0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014036A520
void sub_000000014036A520(int nArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* tpOperateUnit = sub_000000014039C750(nArg1, 2);
#line 3136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(tpOperateUnit, "tpOperateUnit");
    ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 1;
    int nLocal3 = ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal3;
    ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C = nArg1;
    UNITS_GetCoords((UNIT*)pLocal1, (Object_1409F7650_1*)(&((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n74));
    sub_000000014036A0A0((UNIT*)tpOperateUnit);
}
