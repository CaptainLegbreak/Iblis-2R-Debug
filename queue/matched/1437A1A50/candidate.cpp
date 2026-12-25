// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437A1A50;
struct Object_1437A1A50_1;
struct Object_1437A1A50_1
{
    Object_1437A1A50_1* p00;                // 0x00
};
struct Object_1437A1A50
{
    void* sub_00000001437A1A50();
    char _unk0x00[0x10];
    Object_1437A1A50_1* p10;                // 0x10
    unsigned int m_blockSize;               // 0x18
    unsigned int m_objectSize;              // 0x1C
    int m_freeCount;                        // 0x20
    char _unk0x24[0x4];
    Object_1437A1A50_1* p28;                // 0x28
};

// 0x00000001437A1A50
void* Object_1437A1A50::sub_00000001437A1A50()
{
    if (!this->p10)
    {
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
        D2_ASSERT(m_freeCount == m_blockSize / m_objectSize);
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\object_pool.cpp"
        D2_ASSERT_TEXT((unsigned long long)this->m_blockSize + (long long)this->p28 == (unsigned long long)this, "(m_allocation + m_blockSize) == (char*)this");
        Object_1437A1A50_1* pLocal1 = this->p28;
        for (unsigned int nLocal2 = 0; nLocal2 < this->m_freeCount - 1; ++nLocal2, pLocal1 = (Object_1437A1A50_1*)((long long)pLocal1 + (unsigned long long)this->m_objectSize))
        {
            Object_1437A1A50_1* pLocal3 = pLocal1;
            pLocal3->p00 = (Object_1437A1A50_1*)((long long)pLocal1 + (unsigned long long)this->m_objectSize);
        }
        this->p10 = this->p28;
    }
    Object_1437A1A50_1* pLocal4 = this->p10;
    this->p10 = pLocal4->p00;
    --this->m_freeCount;
    return pLocal4;
}
