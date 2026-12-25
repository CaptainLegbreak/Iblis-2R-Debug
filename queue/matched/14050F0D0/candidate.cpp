// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140355A80;
struct Object_140356B90;
struct UNIT;
struct Unit_00000001400E7DA0;
struct Object_14050F0D0;
struct Object_14050F0D0_1;
struct Object_14050F0D0_2;
struct Object_14050F0D0
{
    char _unk0x00[0x5A];
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0xC];
    int n68;                            // 0x68
};
struct Object_14050F0D0_1
{
    Object_14050F0D0_1() = default;
    Object_14050F0D0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14050F0D0_2
{
    Object_14050F0D0_2(Object_14050F0D0_1, Object_14050F0D0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14050F0D0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014050B250();   // 0x000000014050B250
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}

// 0x000000014050F0D0
void* sub_000000014050F0D0()
{
    Object_14050F0D0* ptRoster = 0;
    int nLocal2 = UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x61D);
    ptRoster = (Object_14050F0D0*)FindUnit(nLocal2);
#line 1568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT_TEXT(ptRoster, "ptRoster");
    ptRoster->n5A = 0xFFFF;
    ptRoster->n68 = 1;
    sub_000000014050B250();
    Object_14050F0D0_2 tLocal3{sub_000000014035B680_Arg((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680_Arg((void*)"RebuildList", (void*)11)};
    UISystem::Broadcast(&tLocal3);
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    return ptRoster;
}
