// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143556000;
struct Object_143556000_1;
struct Object_143556000_2;
struct Object_14355F330;
struct Object_143556000_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_143556000_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5A7];
    Object_143556000_2* p9F8;               // 0x9F8
};
struct Object_143556000
{
    char _unk0x00[0x10];
    Object_143556000_1* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x1B];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x34];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x1A];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x107];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x1F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xF];
    unsigned char n210;                     // 0x210
};

bool sub_0000000143539330(void*);   // 0x0000000143539330
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
bool sub_0000000143594B50(void*, void*, unsigned char, unsigned char, void*, void*);   // 0x0000000143594B50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143556000
unsigned char sub_0000000143556000(Object_143556000* pArg1)
{
#line 1177 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n50) == Byte(9), "m_stage == tactAsyncFileReadStage::PerformCDNLookup");
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->p10->p9F8->Slot2(), "m_tact->container->SupportsWrites()");
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)), "m_tact->downloadQueue.IsEnabled()");
    bool bLocal1 = sub_0000000143594B50(pArg1->p10, &pArg1->n6C, pArg1->n88, pArg1->nBD, &pArg1->n200, &pArg1->n210);
    if (Byte(bLocal1) != Byte(0))
        return 7;
    if (sub_0000000143539330(&pArg1->nD8))
    {
#line 1193 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(!sub_000000014355F2F0(&pArg1->n1E0), "!m_missingSpans.IsEmpty()");
        pArg1->n50 = 12;
    }
    else
        pArg1->n50 = 13;
    return 0;
}
