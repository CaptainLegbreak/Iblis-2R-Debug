// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE7600;
struct Object_140CE7600_1;
struct UNIT;
struct Object_140CE7600_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE7600
{
    char _unk0x00;
    unsigned short n01;                     // 0x01
    char _unk0x03;
};
#pragma pack(pop)

int sub_00000001409F4610(void*);   // 0x00000001409F4610
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140D01FA0(void*, void*, void*, void*);   // 0x0000000140D01FA0
int sub_0000000140D2CC10(void*);   // 0x0000000140D2CC10

// 0x0000000140CE7600
int sub_0000000140CE7600(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 3, "sizeof(command) == len");
    Object_140CE7600 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    if (tLocal1.n01 < 26 || tLocal1.n01 > 39 || sub_00000001409F4610(pArg2))
    {
        Object_140CE7600_1 tLocal2;
        return sub_0000000140D2CC10(sub_0000000140D01FA0(&tLocal2, &pArg1, &pArg2, &tLocal1));
    }
    SUNIT_AttachSound(pArg2, tLocal1.n01, nullptr);
    return 0;
}
