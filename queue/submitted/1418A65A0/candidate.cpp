// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A6370;
struct Object_1418A65A0;
struct Object_1418AA980;
struct Object_1418A65A0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x14];
};
struct Object_1418A6370
{
    void sub_00000001418A65A0();
    Object_1418A65A0* p00;                  // 0x00
    int m_capacity;                         // 0x08
    int m_count;                            // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

int sub_00000001418A6370(Object_1418A6370*);   // 0x00000001418A6370
int sub_00000001418AA980(Object_1418AA980*);   // 0x00000001418AA980
void sub_00000001418AB8D0(void*, int);   // 0x00000001418AB8D0
void sub_00000001418ABB30(void*, int);   // 0x00000001418ABB30

// 0x00000001418A65A0
void Object_1418A6370::sub_00000001418A65A0()
{
    sub_00000001418AB8D0(this, this->n14);
    sub_00000001418ABB30(this, this->n14);
    int freeCount = 0;
    int nLocal1 = this->n10;
    while (nLocal1 != -1)
    {
#line 1262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < this->m_capacity, "0 <= freeIndex && freeIndex < m_capacity");
        nLocal1 = this->p00[nLocal1].n28;
        ++freeCount;
    }
#line 1267 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(sub_00000001418A6370(this) == sub_00000001418AA980((Object_1418AA980*)this), "GetHeight() == ComputeHeight()");
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT(m_count + freeCount == m_capacity);
}
