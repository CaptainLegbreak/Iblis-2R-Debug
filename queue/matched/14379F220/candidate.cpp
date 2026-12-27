// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14379F220;
struct Object_14379F220_1;
struct Object_14379F220_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14379F220
{
    void sub_000000014379F220();
    Object_14379F220_1* p00;                // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    void* p78;                              // 0x78
    int m_sortedBlockCount;                 // 0x80
    int n84;                                // 0x84
    int m_allocated;                        // 0x88
    int m_freed;                            // 0x8C
    int m_emptyBlockCount;                  // 0x90
    int n94;                                // 0x94
};

namespace _bcObjectPoolBase {
void _MergeAndCompact(void*);   // 0x000000014379F8C0
// iblis: differs the types here are placeholders, and the code is the same
}
bool sub_00000001437A00F0(void*);   // 0x00000001437A00F0

// 0x000000014379F220
void Object_14379F220::sub_000000014379F220()
{
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
    D2_ASSERT(m_allocated == 0);
    this->n94 = 0;
    _bcObjectPoolBase::_MergeAndCompact(this);
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
    D2_ASSERT(m_emptyBlockCount == 0);
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
    D2_ASSERT(m_sortedBlockCount == 0);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
    D2_ASSERT_TEXT(sub_00000001437A00F0(&this->n18), "_bcObjectPoolBlockListIsEmpty(m_usableBlocks)");
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
    D2_ASSERT_TEXT(sub_00000001437A00F0(&this->n28), "_bcObjectPoolBlockListIsEmpty(m_emptyBlocks)");
    if (this->p78)
    {
        this->p00->Slot4(this->p78);
        this->p78 = nullptr;
    }
    this->n84 = 0;
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
    D2_ASSERT(m_freed == 0);
}
