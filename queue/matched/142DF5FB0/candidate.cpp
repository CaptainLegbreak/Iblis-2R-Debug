// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142DF5FB0;
struct Object_142DF5FB0
{
    void* _unk0x00[8];
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000141E54F70(void*);   // 0x0000000141E54F70
void sub_0000000142DB0860(void*, void*, float);   // 0x0000000142DB0860
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DDDA20(void*, void*);   // 0x0000000142DDDA20

// 0x0000000142DF5FB0
int sub_0000000142DF5FB0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (0)
        sub_0000000140BBFFF0(&nArg3);
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(sub_0000000141E54F70(pArg2), "query.Valid()");
    Object_142DF5FB0 tLocal1;
    Object_142DF5FB0* pLocal2 = &tLocal1;
    sub_0000000142DB0860(pArg1, sub_0000000142DDDA20(pLocal2, pArg2), 0.0f);
    return 0;
}
