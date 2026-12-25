// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141999C20;
struct Object_141999C20
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30
void* sub_000000014199B270(void*, void*);   // 0x000000014199B270
void* sub_000000014199B570(void*, void*);   // 0x000000014199B570
void* sub_000000014199BAB0(void*, int);   // 0x000000014199BAB0
void* sub_00000001419FA770(void*);   // 0x00000001419FA770

// 0x0000000141999C20
unsigned char sub_0000000141999C20(Object_141999C20* pArg1, void* pArg2)
{
    if (pArg2)
    {
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp"
        D2_ASSERT_TEXT(sub_0000000141999A30(pArg1, sub_000000014033DC20(sub_00000001419FA770(pArg2)), 0), "GetSaveFile(savefile->FileName().c_str()) != nullptr");
        void* pLocal1;
        sub_000000014199B270(&pArg1->n360, *(void**)sub_000000014199B570(&pLocal1, &pArg2));
        void* pLocal2 = pArg2;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_000000014199BAB0(pLocal2, 1);
        else
            pLocal3 = nullptr;
        return 1;
    }
    return 0;
}
