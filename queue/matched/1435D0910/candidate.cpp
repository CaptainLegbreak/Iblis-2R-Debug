// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435D0910;
struct Object_1435D0910_1;
struct Object_1435D0910_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435D0910
{
    void sub_00000001435D0910(unsigned char nArg2);
    char _unk0x00[0x10];
    Object_1435D0910_1* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x77];
    int nC0;                                // 0xC0
    unsigned char m_requestInFlight;        // 0xC4
};

void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void sub_0000000143587280(void*, int);   // 0x0000000143587280

// 0x00000001435D0910
void Object_1435D0910::sub_00000001435D0910(unsigned char nArg2)
{
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp"
    D2_ASSERT(m_requestInFlight == false);
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n48) < Byte(3), "tactAsyncFileDownloadStage::Done > m_stage");
    this->n48 = 3;
    if (this->nC0 != 0)
    {
        sub_0000000143587280(sub_000000014355F1B0(&this->p10->n450), this->nC0);
        this->nC0 = 0;
    }
    sub_0000000143549240(this, nArg2);
}
