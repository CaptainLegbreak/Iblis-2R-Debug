// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143551A50;
struct Object_143551A50_1;
struct Object_143551A50_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_143551A50
{
    void sub_0000000143551A50();
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_143551A50_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x97];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x2F];
    int m_activeStreamerCount;              // 0x128
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x3B];
    int n21C;                               // 0x21C
};

extern char g_0000000148215750[];   // 0x0000000148215750
void sub_0000000142A3C150(void*);   // 0x0000000142A3C150
void sub_0000000143539280(void*);   // 0x0000000143539280
void sub_0000000143549360(void*);   // 0x0000000143549360
void sub_000000014354D740(void*);   // 0x000000014354D740
void sub_0000000143552020(void*);   // 0x0000000143552020
int sub_000000014355C5F0(void*);   // 0x000000014355C5F0
void sub_000000014355C6B0(void*);   // 0x000000014355C6B0
void sub_000000014355C770(void*);   // 0x000000014355C770
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
bool sub_000000014355F270(void*);   // 0x000000014355F270
void sub_0000000143587280(void*, int);   // 0x0000000143587280

// 0x0000000143551A50
void Object_143551A50::sub_0000000143551A50()
{
    this->p00 = g_0000000148215750;
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_activeStreamerCount == 0);
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F270(&this->n130), "m_contextPool.IsEmpty()");
    sub_0000000143552020(this);
    if (this->n21C != 0)
        sub_0000000143587280(sub_000000014355F1B0(&this->p10->n450), this->n21C);
    sub_000000014355C770(&this->n1E0);
    sub_000000014355C6B0(&this->n1C8);
    sub_000000014355C5F0(&this->n130);
    sub_000000014354D740(&this->nF8);
    sub_0000000143539280(&this->nD8);
    sub_0000000142A3C150(&this->n40);
    sub_0000000143549360(this);
}
