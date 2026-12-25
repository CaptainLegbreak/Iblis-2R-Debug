// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EFFE20;
struct Object_142EFFE20_1;
struct Object_142EFFE20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_142EFFE20
{
    void sub_0000000142EFFE20();
    void* m_currentPage;                    // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_142EFFE20_1 at28[1];             // 0x28
    char _unk0x38[0x28];
    int m_allocatedPageCount;               // 0x60
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142F01630(void*);   // 0x0000000142F01630
void sub_0000000142F016A0(void*);   // 0x0000000142F016A0
bool sub_0000000142F01E90(void*);   // 0x0000000142F01E90

// 0x0000000142EFFE20
void Object_142EFFE20::sub_0000000142EFFE20()
{
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
    D2_ASSERT(m_currentPage == nullptr);
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_142EFFE20_1* pLocal2;
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
        D2_ASSERT_TEXT((pLocal2 = &this->at28[(unsigned long long)nLocal1], sub_0000000142F01E90(&pLocal2->n00)), "frameData.usedPages.IsEmpty()");
    }
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
    D2_ASSERT_TEXT(sub_0000000142F01E90(&this->n10), "m_freePages.IsEmpty()");
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
    D2_ASSERT(m_allocatedPageCount == 0);
    VectorDestructorIterator(this->at28, 16, 3, (void(*)(void*))sub_0000000142F016A0);
    sub_0000000142F01630(&this->n10);
}
