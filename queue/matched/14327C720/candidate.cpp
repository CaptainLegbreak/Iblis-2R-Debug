// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14327C720;
struct Object_14327C720
{
    void sub_000000014327C720();
    char _unk0x00[0x8];
    void* m_currentPage;                    // 0x08
};

// 0x000000014327C720
void Object_14327C720::sub_000000014327C720()
{
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT(m_currentPage == nullptr);
}
