// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1408CF2C0;
struct Object_1408CF2C0_1;
struct Object_1408CF2C0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1408CF2C0
{
    char _unk0x00[0x18];
};

void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_0000000140790B80(void*);   // 0x0000000140790B80
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001408CEC60();   // 0x00000001408CEC60
bool sub_00000001408D2B00(D2AssertSite*, const char*, void* const&);   // 0x00000001408D2B00
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* sub_0000000140F54600(void*, void*);   // 0x0000000140F54600
void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0

// 0x00000001408CF2C0
void sub_00000001408CF2C0(void* pArg1)
{
    void* pLocal1 = sub_00000001408CEC60();
    void* pLocal2 = sub_00000001407A4320(pLocal1, (void*)"CharacterList");
    Object_1408CF2C0 tLocal3;
    sub_0000000140F54600(&tLocal3, pArg1);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_ARGS(sub_0000000140790B80(&tLocal3), "characterIndex.has_value()", "\"Character with the name %s does not exist\"", sub_00000001408D2B00, "Character with the name %s does not exist", pArg1);
    sub_00000001416007D0(pLocal2, ((Object_1408CF2C0_1*)sub_00000001408D7570(&tLocal3))->n08, 0, 1);
    sub_0000000140787B80(&tLocal3);
}
