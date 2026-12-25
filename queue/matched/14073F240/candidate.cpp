// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_140744820;
struct Object_1415D9E10;
struct Object_14073F240;
struct Object_14073F240_1;
struct Object_14073F240_1
{
    long long _unk0x00[5];
};
struct Object_14073F240
{
    char _unk0x00[0xBF0];
    void* pBF0;                         // 0xBF0
    void* pBF8;                         // 0xBF8
    void* pC00;                         // 0xC00
    char _unk0xC08[0x18];
    Object_14073F240_1 aC20[9];
    int nD88;                           // 0xD88
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140744820(Object_140744820*, void*);   // 0x0000000140744820
void sub_00000001415D9E10(Object_1415D9E10*);   // 0x00000001415D9E10

struct Object_140744420;
struct Object_140744420_2;
struct Object_140744420
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140744420_2
{
    char _unk0x00[0xD88];
    unsigned char nD88;                 // 0xD88
};
bool sub_0000000140743380(void*, void*, void*, void*);   // 0x0000000140743380
// iblis: differs what a check hands on is known by its address here

// 0x000000014073F240
void sub_000000014073F240(Object_14073F240* pArg1)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
    BC_ASSERT_SAY(pArg1->nD88 == 9, (&c0 = *(Object_140744420_2*)pArg1), "m_skillIconFilenamesCount == NUM_PLAYERCLASS + 1", "\"skillIconFilenames must have the filenames for each class' skill icon plus one for the common icon shared for all classes\"", Object_140744420 tLocal1; tLocal1.n00 = 9; return sub_0000000140743380(&site, (void*)"skillIconFilenames must have the filenames for each class' skill icon plus one for the common icon shared for all classes", &(&c0)->nD88, &tLocal1););
    sub_0000000140744820((Object_140744820*)pArg1, &pArg1->aC20[8]);
    pArg1->pC00 = sub_0000000140366710(pArg1, (void*)"SelectionBorder");
    pArg1->pBF0 = sub_00000001406994F0(pArg1, (void*)"QuantityText");
    pArg1->pBF8 = sub_00000001406994F0(pArg1, (void*)"HotkeyText");
    sub_00000001415D9E10((Object_1415D9E10*)pArg1);
}
