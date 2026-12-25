// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14327BFC0;
struct Object_14327BFC0_1;
struct Object_14327BFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_14327BFC0_1
{
    void sub_000000014327BFC0();
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_14327BFC0 at28[1];               // 0x28
    char _unk0x38[0x2C];
    int m_allocatedPageCount;               // 0x64
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142F01630(void*);   // 0x0000000142F01630
bool sub_0000000142F01E90(void*);   // 0x0000000142F01E90
void sub_000000014327D600(void*);   // 0x000000014327D600
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x000000014327BFC0
void Object_14327BFC0_1::sub_000000014327BFC0()
{
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_14327BFC0* pLocal2;
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
        D2_ASSERT_TEXT((pLocal2 = &this->at28[(unsigned long long)nLocal1], sub_0000000142F01E90(&pLocal2->n00)), "frameData.usedPages.IsEmpty()");
    }
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT_TEXT(sub_0000000142F01E90(&this->n10), "m_freePages.IsEmpty()");
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT(m_allocatedPageCount == 0);
    sub_000000014378F680(&this->n00);
    VectorDestructorIterator(this->at28, 16, 3, (void(*)(void*))sub_000000014327D600);
    sub_0000000142F01630(&this->n10);
}
