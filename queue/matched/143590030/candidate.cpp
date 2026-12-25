// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14354B2D0;
struct Object_14354B2D0_1;
struct Object_143590030;
struct Object_143590030_1;
struct Object_143590030_1
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
};
struct Object_143590030
{
    void sub_0000000143590030();
    char _unk0x00[0x10];
    Object_143590030_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x67];
    Object_14354B2D0* m_readId;             // 0xA8
    void* pB0;                              // 0xB0
};

extern char g_0000000148220648[];   // 0x0000000148220648
void sub_000000014352C880(void*, void*);   // 0x000000014352C880
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
unsigned char sub_000000014354B2D0(Object_14354B2D0_1*, Object_14354B2D0*);   // 0x000000014354B2D0
void sub_000000014358FD40(void*, unsigned char);   // 0x000000014358FD40

// 0x0000000143590030
void Object_143590030::sub_0000000143590030()
{
    if (Byte(this->n40) == Byte(3))
        return;
    if (Byte(this->n40) == Byte(0))
    {
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
        D2_ASSERT_TEXT(sub_00000001435314D0(&this->pB0, g_0000000148220648), "m_downloadOp == tactInvalidAsyncOp");
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
        D2_ASSERT(m_readId == 0);
        sub_000000014358FD40(this, 2);
        return;
    }
    sub_000000014352C880(this->p10, this->pB0);
    if (sub_000000014354B2D0((Object_14354B2D0_1*)(&this->p10->n338), this->m_readId))
        this->m_readId = nullptr;
    if (!this->m_readId && sub_00000001435314D0(&this->pB0, g_0000000148220648))
        sub_000000014358FD40(this, 2);
}
