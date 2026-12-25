// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Entry_140ADBFF0;
struct FileStreamer;
struct Owner_140ADBFF0;
struct ReadCtx;
struct Owner_140ADBFF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10B];
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    char _unk0x114[0x34];
    void* p148;                             // 0x148
    char _unk0x150[0x18];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    int n170;                               // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                     // 0x190
};
struct FileStreamer
{
    void StartRead(ReadCtx*);   // 0x00000001435D8210
};

int sub_000000014054B000(void*);   // 0x000000014054B000
Entry_140ADBFF0* sub_00000001435D8A30(Owner_140ADBFF0*, int, unsigned int, void*, void const*);   // 0x00000001435D8A30
void* sub_00000001435DA3E0(void*, unsigned int, void*, int);   // 0x00000001435DA3E0
void sub_00000001435DA520(void*, void*, void*);   // 0x00000001435DA520

// 0x00000001435D7AD0
void sub_00000001435D7AD0(Owner_140ADBFF0* pArg1, void* pArg2, int nArg3)
{
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT((unsigned int)(pArg1->n170 + nArg3) <= pArg1->n10C + pArg1->n110, "m_currentOffset + srcLen <= m_requestedSpan.offset + m_requestedSpan.size");
    if (!pArg1->n168)
        sub_00000001435DA520(&pArg1->n190, pArg2, (void*)(unsigned long long)(unsigned int)nArg3);
    if (pArg1->p148)
        sub_00000001435DA3E0(&pArg1->n00, sub_000000014054B000(&pArg1->n00), pArg2, nArg3);
    Entry_140ADBFF0* pLocal1 = sub_00000001435D8A30(pArg1, pArg1->n170, nArg3, nullptr, (void const*)pArg2);
    ((FileStreamer*)pArg1)->StartRead((ReadCtx*)pLocal1);
    pArg1->n170 += nArg3;
}
