// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141852490;
struct Object_141852490
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x48];
    short n58;                              // 0x58
    char _unk0x5A[0xEE];
    void* p148;                             // 0x148
};

int sub_000000014181B110(unsigned short, float, int, int, unsigned char);   // 0x000000014181B110
bool sub_0000000141853CE0(void*);   // 0x0000000141853CE0
void sub_0000000141853DB0(void*);   // 0x0000000141853DB0

// 0x0000000141852490
void sub_0000000141852490(void* pArg1, float fArg2)
{
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(fArg2 >= 0.0f, "0.0f <= timeStep");
    if (((Object_141852490*)pArg1)->p148)
        return;
    if (sub_0000000141853CE0(pArg1))
    {
        sub_000000014181B110(((Object_141852490*)pArg1)->n58, fArg2, ((Object_141852490*)pArg1)->n08, ((Object_141852490*)pArg1)->n0C, 1);
        sub_0000000141853DB0(pArg1);
    }
}
