// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143555380;
struct Object_143555380_1;
struct Object_143555380_2;
struct Object_143555380_3;
struct Object_143555380_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_143555380_2
{
    char _unk0x00[0xA00];
    Object_143555380_3* pA00;               // 0xA00
};
struct Object_143555380_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    void* readId;                           // 0x20
};
struct Object_143555380
{
    char _unk0x00[0x10];
    Object_143555380_2* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    void* p98;                              // 0x98
    char _unk0xA0[0x30];
    void* pD0;                              // 0xD0
    char _unk0xD8[0x58];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xAF];
    unsigned char n1E0;                     // 0x1E0
};

void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0
void sub_00000001435573A0(void*, void*);   // 0x00000001435573A0
void* sub_0000000143559850(void*, void*);   // 0x0000000143559850
bool sub_000000014355F270(void*);   // 0x000000014355F270
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0

// 0x0000000143555380
void sub_0000000143555380(Object_143555380* pArg1, Object_143555380_1* ctx, unsigned char nArg3)
{
#line 1038 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n50) == Byte(7), "m_stage == tactAsyncFileReadStage::WaitingForResidentBlockReads");
#line 1039 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(ctx->readId != 0);
    if (Byte(nArg3) != Byte(0))
        sub_0000000143559850(&pArg1->n1E0, &ctx->n08);
    sub_00000001435573A0(pArg1, ctx);
    if (sub_000000014355F270(&pArg1->n130))
    {
        if (sub_000000014355F2F0(&pArg1->n1E0))
        {
            if (pArg1->pD0 != pArg1->p98)
            {
                pArg1->n50 = 15;
                pArg1->p10->pA00->Slot2((void*)sub_0000000143552830, pArg1);
            }
            else
                sub_0000000143552CD0(pArg1, 0);
            return;
        }
        pArg1->n50 = 9;
        pArg1->p10->pA00->Slot2((void*)sub_0000000143552830, pArg1);
    }
}
