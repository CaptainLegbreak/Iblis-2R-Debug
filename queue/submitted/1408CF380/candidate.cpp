// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1408CF380;
struct Object_140F51B50_Arg1;
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1408CF380
{
    char _unk0x00[0x18];
};

void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_0000000140790B80(void*);   // 0x0000000140790B80
bool sub_00000001408D2B00(D2AssertSite*, const char*, void* const&);   // 0x00000001408D2B00
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D75E0(void*);   // 0x00000001408D75E0
void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140F54600(void*, void*);   // 0x0000000140F54600

// 0x00000001408CF380
void* sub_00000001408CF380(void* pArg1)
{
    Object_1408CF380 tLocal1;
    sub_0000000140F54600(&tLocal1, pArg1);
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_ARGS(sub_0000000140790B80(&tLocal1), "characterIndex.has_value()", "\"Character with the name %s does not exist\"", sub_00000001408D2B00, "Character with the name %s does not exist", pArg1);
    if (sub_00000001408D7550(&tLocal1))
    {
        void* pLocal2 = sub_0000000140F51B50(*(Object_140F51B50_Arg1*)sub_00000001408D75E0(&tLocal1));
        sub_0000000140787B80(&tLocal1);
        return pLocal2;
    }
    void* pLocal3 = nullptr;
    sub_0000000140787B80(&tLocal1);
    return pLocal3;
}
