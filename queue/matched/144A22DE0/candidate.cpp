// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A22DE0;
struct Object_144A22DE0_1;
struct Object_144A22DE0_1
{
    char _unk0x00[0x30];
};
struct Object_144A22DE0
{
    void sub_0000000144A22DE0();
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2B];
    unsigned int m_totalCount;              // 0x54
    unsigned int m_successCount;            // 0x58
};

float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
bool sub_0000000144A25290(void*);   // 0x0000000144A25290
void sub_0000000144A25640(void*, int, void*);   // 0x0000000144A25640
void* sub_0000000144A3F680(void*, int);   // 0x0000000144A3F680

// 0x0000000144A22DE0
void Object_144A22DE0::sub_0000000144A22DE0()
{
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\metering_handler.cpp"
    D2_ASSERT(m_totalCount >= m_successCount);
    Object_144A22DE0_1 tLocal1;
    sub_0000000144A3F680(&tLocal1, this->m_successCount == this->m_totalCount ? 0 : 1);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\metering_handler.cpp"
    D2_ASSERT_TEXT(sub_0000000144A25290(&this->n28), "m_callback");
    void* pLocal2 = &this->n28;
    sub_0000000144A25640(pLocal2, this->n20, &tLocal1);
    sub_0000000143E2D160(&tLocal1);
}
