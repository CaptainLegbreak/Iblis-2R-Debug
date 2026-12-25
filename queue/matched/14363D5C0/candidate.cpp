// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363D5C0;
struct Object_14363D5C0_1;
struct Object_14363D5C0_2;
struct Object_14363D5C0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14363D5C0_1
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_14363D5C0
{
    void sub_000000014363D5C0(void* pArg2);
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x34];
    Object_14363D5C0_1* m_data;             // 0x48
};

void sub_0000000143650800(void*, void*, void*, void*);   // 0x0000000143650800

// 0x000000014363D5C0
void Object_14363D5C0::sub_000000014363D5C0(void* pArg2)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(this->n10 == 4, "m_mode == casDynamicOpenMode::_Reconstruction");
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT(m_data);
    Object_14363D5C0_2* pLocal1 = (Object_14363D5C0_2*)(&this->m_data->n08);
    pLocal1->p08 = pArg2;
    Object_14363D5C0_1* pLocal2 = this->m_data;
    int nLocal3 = 0;
    int nLocal4 = 0;
    sub_0000000143650800(pLocal1, (void*)(unsigned long long)pLocal2->n00, &nLocal3, &nLocal4);
    pLocal2->n04 = nLocal3;
}
