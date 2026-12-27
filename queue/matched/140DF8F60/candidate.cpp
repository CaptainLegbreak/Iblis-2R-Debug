// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140DF8F60_1;
struct Object_140DF8F60_2;
struct UNIT
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140DF8F60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140DF8F60_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A04A10(void*);   // 0x0000000140A04A10
void* sub_0000000140A04A20(void*);   // 0x0000000140A04A20
void sub_0000000140DFE250(void*, void*);   // 0x0000000140DFE250
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DF8F60
void sub_0000000140DF8F60(UNIT* unit, Object_140DF8F60_2* proxy)
{
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(unit, "unit");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(proxy, "proxy");
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)unit) == 1, "UnitGetType(unit) == UNIT_MONSTER");
    int nLocal1 = UnitGetClassEx((UNIT*)unit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 52);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)unit);
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(MonsterClassTestFlag(nLocal2, nLocal1, 9), "MonsterClassTestFlag(UnitGetGameVersion(unit), UnitGetClassEx(unit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Unit\\\\SUnitNpc.cpp\", 52u), MONFLAG_INTERACT)");
    void* pLocal3 = sub_0000000140A04A10(&unit->n90);
    sub_00000001404AD310(pLocal3, 0);
    sub_0000000140DFE250(sub_0000000140A04A20(&unit->n90), &((Object_140DF8F60_1*)(&proxy->n08))->n00);
}
