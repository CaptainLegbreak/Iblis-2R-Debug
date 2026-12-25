// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143556510;
struct Object_143556510
{
    bool sub_0000000143556510();
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2B];
    int n7C;                                // 0x7C
    char _unk0x80[0x58];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xB];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    char _unk0xEC[0x3C];
    int m_activeStreamerCount;              // 0x128
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                     // 0x1E0
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
void sub_00000001435566E0(void*, void*);   // 0x00000001435566E0
bool sub_000000014355F270(void*);   // 0x000000014355F270
bool sub_000000014355F2B0(void*);   // 0x000000014355F2B0
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0

// 0x0000000143556510
bool Object_143556510::sub_0000000143556510()
{
#line 1236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) == Byte(13), "m_stage == tactAsyncFileReadStage::StartFullFileStreamer");
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!sub_0000000143539330(&this->nD8), "!m_eHeader");
#line 1238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F2F0(&this->n1E0), "m_missingSpans.IsEmpty()");
#line 1239 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F270(&this->n130) && sub_000000014355F2B0(&this->n1C8), "m_contextPool.IsEmpty() && m_contextPtrs.IsEmpty()");
#line 1240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(this->nE4 == 0 && this->nE8 == this->n7C, "m_alignedESpan.offset == 0 && m_alignedESpan.size == m_info.eSize");
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_activeStreamerCount == 0);
    this->n50 = 14;
    this->m_activeStreamerCount = 1;
    sub_00000001435566E0(this, &this->nE4);
    return false;
}
