// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435561B0;
struct Object_1435561B0_1;
struct Object_1435561B0_2;
struct Object_1435561B0_3;
struct Object_1435561B0_4;
struct Object_1435561B0_5;
struct Object_1435561B0_5
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_1435561B0_4
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435561B0_3
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};
struct Object_1435561B0_2
{
    void* _unk0x00[10];
};
struct Object_1435561B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1435561B0
{
    bool sub_00000001435561B0();
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x87];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x4F];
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
void sub_000000014355BDE0(void*, void*, unsigned char);   // 0x000000014355BDE0
void sub_000000014355C890(void*);   // 0x000000014355C890
void* sub_000000014355F1D0(void*);   // 0x000000014355F1D0
bool sub_000000014355F270(void*);   // 0x000000014355F270
bool sub_000000014355F2B0(void*);   // 0x000000014355F2B0
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
int sub_000000014355F4E0(void*);   // 0x000000014355F4E0
void* sub_000000014355F900(void*);   // 0x000000014355F900
void* sub_000000014355F920(void*);   // 0x000000014355F920
void* sub_000000014355F970(void*);   // 0x000000014355F970
void* sub_000000014355F9A0(void*);   // 0x000000014355F9A0
void* sub_0000000143594CF0(void*, float, void*, int);   // 0x0000000143594CF0
void sub_0000000143594D80(void*, void*, int);   // 0x0000000143594D80

// 0x00000001435561B0
bool Object_1435561B0::sub_00000001435561B0()
{
#line 1206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) == Byte(12), "m_stage == tactAsyncFileReadStage::StartBlockSpanStreamers");
#line 1207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143539330(&this->nD8), "m_eHeader");
#line 1208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!sub_000000014355F2F0(&this->n1E0), "!m_missingSpans.IsEmpty()");
#line 1209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F270(&this->n130) && sub_000000014355F2B0(&this->n1C8), "m_contextPool.IsEmpty() && m_contextPtrs.IsEmpty()");
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_activeStreamerCount == 0);
    Object_1435561B0_1 tLocal1 = {};
    sub_000000014355BDE0(sub_000000014355F920(&this->n1E0), sub_000000014355F9A0(&this->n1E0), tLocal1.n00);
    Object_1435561B0_2 tLocal2;
    sub_0000000143594CF0(&tLocal2, 0.05f, (void*)0x1000, -1);
    void* pLocal3 = &this->n1E0;
    Object_1435561B0_3* pLocal4 = (Object_1435561B0_3*)sub_000000014355F920(pLocal3);
    for (Object_1435561B0_3* pLocal5 = (Object_1435561B0_3*)sub_000000014355F9A0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1435561B0_3* pLocal6 = pLocal4;
        sub_0000000143594D80(&tLocal2, (void*)(unsigned long long)pLocal6->n00, pLocal6->n04);
    }
    void* pLocal7 = sub_000000014355F1D0(&tLocal2);
    this->n50 = 14;
    this->m_activeStreamerCount = sub_000000014355F4E0(pLocal7);
    void* pLocal8 = pLocal7;
    Object_1435561B0_4* pLocal9 = (Object_1435561B0_4*)sub_000000014355F900(pLocal8);
    for (Object_1435561B0_4* pLocal10 = (Object_1435561B0_4*)sub_000000014355F970(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_1435561B0_4* pLocal11 = pLocal9;
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT((unsigned long long)pLocal11->n08 + pLocal11->n00 <= 0xFFFFFFFF, "span.offset + span.size <= uint32(-1)");
        Object_1435561B0_5 tLocal12;
        tLocal12.n00 = (int)pLocal11->n00;
        tLocal12.n04 = pLocal11->n08;
        sub_00000001435566E0(this, &tLocal12);
    }
    bool bLocal13 = false;
    sub_000000014355C890(&tLocal2);
    return bLocal13;
}
