// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E97E0;
struct Object_1434E97E0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0
int sub_00000001434EC3C0(void*, void*);   // 0x00000001434EC3C0
// iblis: differs the function keeps parameters of other sizes
int sub_00000001434EF480(void*, int, void*, int);   // 0x00000001434EF480
// iblis: differs the function keeps parameters of other sizes

// 0x00000001434E97E0
void* sub_00000001434E97E0(Object_1434E97E0* pArg1, long long nArg2)
{
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434E94E0(pArg1), "is_open()");
    unsigned int nLocal1 = sub_00000001434EF480(pArg1->p18, 0, nullptr, 1);
    nArg2 = (long long)((unsigned long long)nLocal1 + nArg2 < (unsigned long long)(unsigned int)sub_00000001434EC3C0(pArg1->p18, nullptr) ? (void*)((unsigned long long)nLocal1 + nArg2) : (void*)(unsigned long long)(unsigned int)sub_00000001434EC3C0(pArg1->p18, nullptr)) - (unsigned long long)nLocal1;
    sub_00000001434EF480(pArg1->p18, (int)nArg2, nullptr, 1);
    return (void*)nArg2;
}
