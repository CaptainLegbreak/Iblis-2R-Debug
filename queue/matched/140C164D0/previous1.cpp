// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_PLAYER = 0,
};
struct D2ClientStrc;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
void* sub_0000000140B2F0F0(void*, UNIT*);   // 0x0000000140B2F0F0
void* sub_0000000140C14C80(void*);   // 0x0000000140C14C80
void* sub_0000000140C14CA0(void*);   // 0x0000000140C14CA0
void* sub_0000000140C14CC0(void*);   // 0x0000000140C14CC0
void* sub_0000000140C14CE0(void*);   // 0x0000000140C14CE0
D2ClientStrc* sub_0000000140C99910(UNIT*);   // 0x0000000140C99910

// 0x0000000140C164D0
void sub_0000000140C164D0(void* pArg1, void* pArg2, UNIT* ptUnit, void* pArg4)
{
    void* pLocal1 = pArg4;
    void* pLocal2 = pLocal1;
    int* pLocal3 = (int*)sub_0000000140C14CE0(pLocal2);
    int* pLocal4 = (int*)sub_0000000140C14C80(pLocal2);
    void*** pLocal5 = (void***)sub_0000000140C14CA0(pLocal2);
    UNIT** pLocal6 = (UNIT**)sub_0000000140C14CC0(pLocal2);
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(*pLocal3 < *pLocal4, "currentPlayerIdx < maxPlayers");
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(ptUnit) == UNIT_PLAYER);
    void* chronPtr = sub_00000001409FD7D0(ptUnit);
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(chronPtr);
    if (chronPtr && sub_0000000140B2F0F0(chronPtr, *pLocal6))
        return;
    D2ClientStrc* pLocal7 = sub_0000000140C99910(ptUnit);
    (*pLocal5)[*pLocal3] = pLocal7->p18;
    ++*pLocal3;
}
