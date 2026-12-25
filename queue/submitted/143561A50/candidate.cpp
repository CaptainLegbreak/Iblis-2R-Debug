// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143561A50;
struct Object_143561A50
{
    void sub_0000000143561A50();
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3E8];
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0x3F];
    int m_activeCount;                      // 0x438
    unsigned char n43C;                     // 0x43C
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143562950(void*, void*);   // 0x0000000143562950
bool sub_0000000143562FB0(void*);   // 0x0000000143562FB0

// 0x0000000143561A50
void Object_143561A50::sub_0000000143561A50()
{
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
    D2_ASSERT(m_activeCount == 0);
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
    D2_ASSERT_TEXT(sub_0000000143562FB0(&this->n3F8), "m_pendingQueue.IsEmpty()");
    this->n43C = 0;
    sub_0000000143562950(sub_0000000143537330(), this->p08);
    this->p08 = nullptr;
}
