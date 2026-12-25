// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14157E840;
struct Object_14157E840
{
    void sub_000000014157E840();
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* m_size;                           // 0x10
};

void sub_000000014157B600(void*, void*);   // 0x000000014157B600

// 0x000000014157E840
void Object_14157E840::sub_000000014157E840()
{
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT(m_size > 0);
    sub_000000014157B600(this, this->p00);
}
