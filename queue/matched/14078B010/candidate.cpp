// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14078B010;
struct Object_14078B010_1;
struct Object_14078B010_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_14078B010
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001408CF380(void*);   // 0x00000001408CF380
void sub_00000001408CF660();   // 0x00000001408CF660
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014078B010
void sub_000000014078B010(Object_14078B010_1* pArg1)
{
    Object_14078B010* pLocal1 = (Object_14078B010*)sub_00000001408CF380(sub_000000014033DC20(&pArg1->n00));
    if (pLocal1)
    {
        if (Byte(pLocal1->n124) == Byte(2))
        {
            LogWrite((char const*)"Bvt", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 322, (char const*)"Converting from Expansion to Garden: %s", sub_000000014033DC20(&pArg1->n28));
            sub_00000001408CF660();
            return;
        }
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
        D2_ASSERT_TEXT(Byte(pLocal1->n124) == Byte(3), "character->charVersionInfo.gameVersion == GameVersion::Garden");
    }
}
