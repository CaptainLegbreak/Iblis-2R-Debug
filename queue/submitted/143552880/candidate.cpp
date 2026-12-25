// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143552880;
struct Object_143552880_1;
struct Object_143556510;
struct Object_143557510;
struct Object_14355F210;
struct Object_143552880_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_143552880
{
    char _unk0x00[0xA00];
    Object_143552880_1* pA00;               // 0xA00
};
struct Object_14355F210
{
    void sub_0000000143552880();
    char _unk0x00[0x10];
    Object_143552880* p10;                  // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x63];
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0x73];
    int m_activeStreamerCount;              // 0x128
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
};
struct Object_143556510
{
    bool sub_0000000143556510();   // 0x0000000143556510
};

void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0
bool sub_0000000143553080(void*);   // 0x0000000143553080
bool sub_0000000143553BF0(void*);   // 0x0000000143553BF0
bool sub_0000000143554320(void*);   // 0x0000000143554320
bool sub_0000000143555510(void*);   // 0x0000000143555510
bool sub_0000000143555B60(void*);   // 0x0000000143555B60
bool sub_0000000143556000(void*);   // 0x0000000143556000
bool sub_00000001435561B0(void*);   // 0x00000001435561B0
bool sub_0000000143557510(Object_143557510*);   // 0x0000000143557510
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
bool sub_000000014355F270(void*);   // 0x000000014355F270

// 0x0000000143552880
void Object_14355F210::sub_0000000143552880()
{
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_activeStreamerCount == 0);
#line 418 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F270(&this->n130), "m_contextPool.IsEmpty()");
    if (sub_000000014355F210(this))
    {
        sub_0000000143552CD0(this, 2);
        return;
    }
    if (this->nB4 && (Byte(this->n50) == Byte(8) || Byte(this->n50) == Byte(9) || Byte(this->n50) == Byte(10) || Byte(this->n50) == Byte(12) || Byte(this->n50) == Byte(13)))
    {
        sub_0000000143552CD0(this, 7);
        return;
    }
    bool bLocal1 = true;
    unsigned char nLocal2 = 1;
    switch (this->n50)
    {
    case 2:
        bLocal1 = sub_0000000143553080(this);
        break;
    case 4:
        bLocal1 = sub_0000000143553BF0(this);
        break;
    case 6:
        bLocal1 = sub_0000000143554320(this);
        break;
    case 8:
        nLocal2 = 0;
        bLocal1 = sub_0000000143555B60(this);
        break;
    case 9:
        nLocal2 = 0;
        bLocal1 = sub_0000000143556000(this);
        break;
    case 10:
        bLocal1 = sub_0000000143555510(this);
        break;
    case 12:
        bLocal1 = sub_00000001435561B0(this);
        break;
    case 13:
        bLocal1 = ((Object_143556510*)this)->sub_0000000143556510();
        break;
    case 15:
        nLocal2 = 0;
        bLocal1 = sub_0000000143557510((Object_143557510*)this);
        break;
    default:
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT(false);
    }
    if (Byte(bLocal1) != Byte(0))
    {
        sub_0000000143552CD0(this, bLocal1);
        return;
    }
    if (nLocal2)
        return;
    if (Byte(this->n50) == Byte(16))
    {
        sub_0000000143552CD0(this, 0);
        return;
    }
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(0), "m_stage != tactAsyncFileReadStage::Unknown");
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(1), "m_stage != tactAsyncFileReadStage::PreparedForBatch");
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(3), "m_stage != tactAsyncFileReadStage::WaitingForEHeader");
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(5), "m_stage != tactAsyncFileReadStage::WaitingForDataRead");
#line 496 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(7), "m_stage != tactAsyncFileReadStage::WaitingForResidentBlockReads");
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(11), "m_stage != tactAsyncFileReadStage::WaitingForPatch");
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(14), "m_stage != tactAsyncFileReadStage::WaitingForSpanStreamers");
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) != Byte(16), "m_stage != tactAsyncFileReadStage::Done");
    this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
}
