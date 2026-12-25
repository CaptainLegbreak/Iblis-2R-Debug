// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A7850;
struct Object_1418A7850_1;
struct Object_1418A7850_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A7850
{
    int sub_00000001418A7850();
    Object_1418A7850_1* p00;                // 0x00
    int m_capacity;                         // 0x08
    int m_count;                            // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    unsigned char m_ownsNodeMemory;         // 0x20
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418A7850
int Object_1418A7850::sub_00000001418A7850()
{
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT(m_ownsNodeMemory);
    if (this->n10 == -1)
    {
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT(m_count == m_capacity);
        Object_1418A7850_1* pLocal1 = this->p00;
        this->m_capacity = this->m_capacity / 2 + this->m_capacity;
        int nLocal2 = 8;
        this->m_capacity = *(int*)bcMax(&this->m_capacity, &nLocal2);
        this->p00 = (Object_1418A7850_1*)sub_00000001417D4D50((int)((long long)this->m_capacity * 64), 64, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp", 88, (void*)"dmDynamicTree::AllocateNode");
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT((!pLocal1 ? 1 : 0) == (this->m_count == 0 ? 1 : 0), "(oldNodes == nullptr) == (m_count == 0)");
        if (pLocal1)
            memcpy(this->p00, (const void*)pLocal1, (long long)this->m_count * 64);
        memset(&this->p00[this->m_count], 0, (long long)(this->m_capacity - this->m_count) * 64);
        FreeMemory_140727C50(pLocal1);
        for (int nLocal3 = this->m_count; nLocal3 < this->m_capacity; ++nLocal3)
        {
            this->p00[nLocal3].n28 = nLocal3 + 1;
            this->p00[nLocal3].n2C = 0x69F6BC7;
            this->p00[nLocal3].n30 = 0x69F6BC7;
            this->p00[nLocal3].n34 = -1;
            this->p00[nLocal3].p20 = nullptr;
        }
        this->p00[this->m_capacity - 1].n28 = -1;
        this->n10 = this->m_count;
    }
    int nLocal4 = this->n10;
    this->n10 = this->p00[nLocal4].n28;
    this->p00[nLocal4].n28 = -1;
    this->p00[nLocal4].n2C = -1;
    this->p00[nLocal4].n30 = -1;
    this->p00[nLocal4].n34 = 0;
    this->p00[nLocal4].p20 = nullptr;
    ++this->m_count;
    return nLocal4;
}
