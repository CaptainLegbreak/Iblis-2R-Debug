// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14354EC10_1;
struct Object_14358FD40;
struct Object_14358FD40_1;
struct Object_14358FD40_1
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_14358FD40
{
    void sub_000000014358FD40(unsigned char nArg2);
    char _unk0x00[0x10];
    Object_14358FD40_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    void* p78;                              // 0x78
    char _unk0x80[0x8];
    void* p88;                              // 0x88
    char _unk0x90[0x18];
    void* m_readId;                         // 0xA8
    unsigned char nB0;                      // 0xB0
};

extern char g_0000000148220648[];   // 0x0000000148220648
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10

// 0x000000014358FD40
void Object_14358FD40::sub_000000014358FD40(unsigned char nArg2)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n40) < Byte(3), "tactAsyncFilePatchStage::Done > m_stage");
    this->n40 = 3;
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT(m_readId == 0);
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&this->nB0, g_0000000148220648), "m_downloadOp == tactInvalidAsyncOp");
    if (this->p78)
    {
        sub_000000014354EC10((Object_14354EC10_1*)(&this->p10->n890), this->p78);
        this->p78 = nullptr;
    }
    if (this->p88)
    {
        sub_000000014354EC10((Object_14354EC10_1*)(&this->p10->n890), this->p88);
        this->p88 = nullptr;
    }
    sub_0000000143549240(this, nArg2);
}
