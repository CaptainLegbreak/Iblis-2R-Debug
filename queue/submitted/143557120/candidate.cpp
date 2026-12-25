// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143557120;
struct Object_143557120_1;
struct Object_143557120_2;
struct Object_143557120_3;
struct Object_143557120_4;
struct Object_1435573A0;
struct Object_143557120_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_143557120_3
{
    char _unk0x00[0xA00];
    Object_143557120_4* pA00;               // 0xA00
};
struct Object_143557120_2
{
    char _unk0x00[0x28];
};
struct Object_143557120_1
{
    char _unk0x00[0x28];
};
struct Object_143557120
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1435573A0
{
    void sub_0000000143557120(Object_143557120* pArg2, unsigned char nArg3);
    char _unk0x00[0x10];
    Object_143557120_3* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x13];
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0xBB];
    unsigned int m_activeStreamerCount;     // 0x128
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xE7];
    unsigned char n218;                     // 0x218
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_00000001435573A0(Object_1435573A0*, void*);   // 0x00000001435573A0
bool sub_000000014355F270(void*);   // 0x000000014355F270
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143557120
void Object_1435573A0::sub_0000000143557120(Object_143557120* pArg2, unsigned char nArg3)
{
#line 1390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) == Byte(14), "m_stage == tactAsyncFileReadStage::WaitingForSpanStreamers");
#line 1391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_activeStreamerCount > 0);
    if (!pArg2->n30)
    {
        if (Byte(nArg3) != Byte(0) && Byte(nArg3) != Byte(2))
        {
            Object_143557120_1 tLocal1;
            sub_000000014354D430(&tLocal1, &this->n58);
            Object_143557120_2 tLocal2;
            sub_000000014354D430(&tLocal2, &this->n6C);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 0x57A, (char const*)"Streamer failed for '%s|%s'. Error (%u): %s", &tLocal1, &tLocal2, nArg3, tactResultString(nArg3));
            if (Byte(nArg3) == Byte(3))
                nArg3 = 1;
        }
        if (Byte(nArg3) == Byte(11) || Byte(nArg3) == Byte(10) || Byte(this->n218) == Byte(0))
            this->n218 = nArg3;
    }
    --this->m_activeStreamerCount;
    sub_00000001435573A0(this, pArg2);
    if (this->m_activeStreamerCount == 0 && sub_000000014355F270(&this->n130))
    {
        this->n50 = 15;
        this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
    }
}
