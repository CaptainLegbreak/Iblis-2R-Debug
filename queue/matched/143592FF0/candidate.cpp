// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
typedef void (*Fn_143592FF0)(void*, bool, int, void*, void*, int);
struct Object_143592FF0;
struct Object_143592FF0_1;
struct Object_143592FF0_2;
struct Object_143592FF0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_143592FF0_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5AF];
    Object_143592FF0_2* pA00;               // 0xA00
};
struct Object_143592FF0
{
    void sub_0000000143592FF0(unsigned char nArg2, void* pArg3, unsigned int nArg4);
    char _unk0x00[0x10];
    Object_143592FF0_1* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    char _unk0x58[0x58];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                              // 0xC0
    Fn_143592FF0 pC8;                       // 0xC8
    char _unk0xD0[0x18];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1EF];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x7];
    void* m_download;                       // 0x2E0
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x3];
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
};

void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void sub_0000000143586E80(void*, int);   // 0x0000000143586E80
void sub_0000000143592580(void*);   // 0x0000000143592580
void* sub_00000001435D6E50(void*);   // 0x00000001435D6E50

// 0x0000000143592FF0
void Object_143592FF0::sub_0000000143592FF0(unsigned char nArg2, void* pArg3, unsigned int nArg4)
{
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n48) == Byte(2), "m_stage == tactAsyncSpanStreamStage::WaitingForDownload");
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(!m_download);
    this->n2D8 = 0;
    void* pLocal1 = nullptr;
    if (!this->pC0)
        pLocal1 = sub_00000001435D6E50(&this->nE8);
    if (Byte(this->n2E8) == Byte(2))
    {
        this->n2F0 = this->n2E8;
        this->pC8(this->p50, *(bool*)&this->n2F0, this->n2EC, pLocal1, nullptr, 0);
    }
    else if (Byte(nArg2) == Byte(11) || Byte(nArg2) == Byte(10))
    {
        this->n2F0 = nArg2;
        this->pC8(this->p50, *(bool*)&this->n2F0, this->n2EC, pLocal1, &this->nB0, 1);
    }
    else if (Byte(nArg2) == Byte(14))
    {
        this->n2F0 = Byte(this->n2E8) == Byte(0) ? nArg2 : this->n2E8;
        this->pC8(this->p50, *(bool*)&this->n2F0, this->n2EC, pLocal1, &this->nB0, 1);
    }
    else if (nArg4 > 0)
    {
        this->n2F0 = 8;
        sub_0000000143586E80(sub_000000014355F1B0(&this->p10->n450), this->n2EC);
        this->pC8(this->p50, *(bool*)&this->n2F0, this->n2EC, pLocal1, pArg3, nArg4);
    }
    else
    {
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(Byte(nArg2) == Byte(0), "result == tactResult::Success");
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(Byte(this->n2E8) == Byte(0), "m_downloadResult == tactResult::Success");
        this->n2F0 = 0;
        this->pC8(this->p50, *(bool*)&this->n2F0, this->n2EC, pLocal1, nullptr, 0);
    }
    this->n48 = 3;
    this->p10->pA00->Slot2((void*)sub_0000000143592580, this);
}
