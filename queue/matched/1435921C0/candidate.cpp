// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14355F330;
struct Object_1435921C0;
struct Object_1435921C0_1;
struct Object_1435921C0_2;
struct Object_1435921C0_3;
struct Object_1435921C0_4;
struct Object_1435921C0_5;
struct Object_1435921C0_6;
struct Object_1435921C0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435921C0_5
{
    char _unk0x00[0x10];
};
struct Object_1435921C0_4
{
    char _unk0x00[0x8];
};
struct Object_1435921C0_3
{
    char _unk0x00[0x8];
};
struct Object_1435921C0_2
{
    char _unk0x00[0x40];
};
struct Object_1435921C0_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5AF];
    Object_1435921C0_6* pA00;               // 0xA00
};
struct Object_1435921C0
{
    char _unk0x00[0x10];
    Object_1435921C0_1* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    Object_1435921C0_2 t58;                 // 0x58
    Object_1435921C0_5 t98;                 // 0x98
    void* pA8;                              // 0xA8
    Object_1435921C0_3 tB0;                 // 0xB0
    Object_1435921C0_4 tB8;                 // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    void* pD8;                              // 0xD8
};

bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_0000000143592580(void*);   // 0x0000000143592580
int sub_0000000143593460(void*, void*, void*, void*);   // 0x0000000143593460

// 0x00000001435921C0
void sub_00000001435921C0(Object_1435921C0* pArg1, Object_1435921C0_2* pArg2, Object_1435921C0_5* pArg3, void* pArg4, Object_1435921C0_3* pArg5, Object_1435921C0_4* pArg6, void* pArg7, void* pArg8, int nArg9, void* pArg10)
{
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(0), "m_stage == tactAsyncSpanStreamStage::Unknown");
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)), "m_tact->downloadQueue.IsEnabled()");
    sub_0000000143593460(pArg2, pArg5, pArg6, pArg7);
    pArg1->t58 = *pArg2;
    pArg1->t98 = *pArg3;
    pArg1->pA8 = pArg4;
    pArg1->tB0 = *pArg5;
    pArg1->tB8 = *pArg6;
    if (pArg7)
        pArg1->pC0 = pArg7;
    pArg1->pC8 = pArg8;
    pArg1->nD0 = nArg9;
    pArg1->pD8 = pArg10;
    pArg1->n48 = 1;
    pArg1->p10->pA00->Slot2((void*)sub_0000000143592580, pArg1);
}
