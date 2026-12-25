// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435B5890;
struct Object_1435B5890_1;
struct Object_1435B5890_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
};
struct Object_1435B5890
{
    void sub_00000001435B5890(unsigned char nArg2);
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xCF];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x2F];
    int m_activeTargets;                    // 0x148
    int m_activeReads;                      // 0x14C
    char _unk0x150[0x30];
    int m_activeDownloads;                  // 0x180
    char _unk0x184[0x34];
    int m_activeRetries;                    // 0x1B8
    char _unk0x1BC[0x4];
    unsigned char n1C0;                     // 0x1C0
};

void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
void sub_00000001435C7AA0(void*, void*);   // 0x00000001435C7AA0
bool sub_00000001435C7B90(void*);   // 0x00000001435C7B90
void* sub_00000001435CB4C0(void*);   // 0x00000001435CB4C0
void* sub_00000001435CB660(void*);   // 0x00000001435CB660

// 0x00000001435B5890
void Object_1435B5890::sub_00000001435B5890(unsigned char nArg2)
{
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(m_activeTargets == 0);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(m_activeReads == 0);
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(m_activeDownloads == 0);
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(m_activeRetries == 0);
    void* pLocal1 = &this->n118;
    Object_1435B5890_1* pLocal2 = (Object_1435B5890_1*)sub_00000001435CB4C0(pLocal1);
    for (Object_1435B5890_1* pLocal3 = (Object_1435B5890_1*)sub_00000001435CB660(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1435B5890_1* pLocal4 = pLocal2;
        if (pLocal4->p10)
            sub_00000001435C7AA0(&this->n1C0, pLocal4->p10);
        pLocal4->p10 = nullptr;
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435C7B90(&this->n1C0), "m_streamerPool.IsEmpty()");
    this->n48 = 10;
    sub_0000000143549240(this, nArg2);
}
