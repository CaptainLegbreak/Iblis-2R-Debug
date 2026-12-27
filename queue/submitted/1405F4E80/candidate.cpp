// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[4];
    char n04;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1405F3B40;
struct UNIT;
struct Object_143EACD00;
struct Object_1405F4E80;
struct Object_1405F4E80_1;
struct Object_1405F4E80_2;
struct Object_1405F4E80
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[3];
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[4];
};
struct Object_1405F4E80_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1405F4E80_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
bool sub_00000001405F78C0(D2AssertSite*, const char*, const void*);   // 0x00000001405F78C0
// iblis: differs the variables are handed on by their address
bool sub_00000001405F7A20(D2AssertSite*, const char*, const void*);   // 0x00000001405F7A20
// iblis: differs the variables are handed on by their address
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
void* sub_0000000143E93F90(void*);   // 0x0000000143E93F90

// 0x00000001405F4E80
int sub_00000001405F4E80(void* pArg1, Object_1405F4E80_1* pArg2)
{
    Object_1405F4E80 tLocal1 = {};
    tLocal1.n18 = pArg2->n04;
    int nLocal2;
#line 1752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"
    BC_ASSERT_HAND((sub_00000001405F3B40((Object_1405F3B40*)(&tLocal1), 0, 0, sub_00000001409FBE30((UNIT*)pArg1), 0, &nLocal2, 1, -1) || false), (&c0 = *(Reported* const*)(&pArg2)), "false", "\"GFXUTILGetOverlayAnimLength: Could not init cel context for overlay.\"", sub_00000001405F7A20, "GFXUTILGetOverlayAnimLength: Could not init cel context for overlay.", &c0->n04);
    Object_1405F4E80_2* pLocal3 = (Object_1405F4E80_2*)sub_0000000143E93F90(&tLocal1);
    if (pLocal3)
    {
        return pLocal3->n04 << 8;
    }
    else
    {
#line 1768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"
        BC_ASSERT_HAND((sub_0000000143E928B0((Object_143EACD00*)(&tLocal1), 0, 1) || false), (&c0 = *(Reported* const*)(&pArg2)), "false", "\"GFXUTILGetOverlayAnimLength: Could not validate sprite for overlay.\"", sub_00000001405F78C0, "GFXUTILGetOverlayAnimLength: Could not validate sprite for overlay.", &c0->n04);
    }
    return tLocal1.n38 << 8;
}
