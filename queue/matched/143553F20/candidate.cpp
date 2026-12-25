// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435520A0;
struct Object_143553F20;
struct Object_143553F20_1;
struct Object_143553F20_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_143553F20
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x757];
    Object_143553F20_1* pA00;               // 0xA00
};
struct Object_1435520A0
{
    void sub_0000000143553F20(unsigned char nArg2);
    char _unk0x00[0x10];
    Object_143553F20* p10;                  // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2B];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
    char _unk0xA0[0xC];
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0xB];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    void* m_readId;                         // 0xC0
    char _unk0xC8[0x8];
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xB];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
};

void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
bool sub_0000000143539330(void*);   // 0x0000000143539330
void sub_00000001435520A0(Object_1435520A0*);   // 0x00000001435520A0
void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0
bool sub_0000000143557510(void*);   // 0x0000000143557510

// 0x0000000143553F20
void Object_1435520A0::sub_0000000143553F20(unsigned char nArg2)
{
#line 770 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) == Byte(5), "m_stage == tactAsyncFileReadStage::WaitingForDataRead");
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_readId != 0);
    this->m_readId = nullptr;
    switch (Byte(nArg2))
    {
    case Byte(0):
        if (this->pD0 != this->p98)
        {
            this->n50 = 15;
            if (Byte(this->nAC) == Byte(3))
            {
                bool bLocal1 = sub_0000000143557510(this);
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
                D2_ASSERT_TEXT(Byte(this->n50) == Byte(16), "m_stage == tactAsyncFileReadStage::Done");
                sub_0000000143552CD0(this, bLocal1);
            }
            else
                this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
        }
        else
            sub_0000000143552CD0(this, 0);
        break;
    case Byte(6):
        this->n50 = 10;
        this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
        break;
    case Byte(7):
        if (sub_0000000143539330(&this->nD8))
        {
            this->n50 = 6;
            this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
        }
        else
        {
            if (this->nB8 == 1)
                sub_00000001435520A0(this);
#line 815 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(this->nE4 == 0 && this->nE8 == this->n7C, "m_alignedESpan.offset == 0 && m_alignedESpan.size == m_info.eSize");
            this->n50 = 9;
            this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
        }
        break;
    case Byte(8):
        sub_0000000143532BF0(&this->p10->n2A8, (void*)"read_file.repair.start", (void*)1, 1.0f);
        if (sub_0000000143539330(&this->nD8))
        {
            this->n50 = 8;
            this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
        }
        else
        {
            if (this->nB8 == 1)
                sub_00000001435520A0(this);
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(this->nE4 == 0 && this->nE8 == this->n7C, "m_alignedESpan.offset == 0 && m_alignedESpan.size == m_info.eSize");
            this->n50 = 9;
            this->p10->pA00->Slot2((void*)sub_0000000143552830, this);
        }
        break;
    default:
        sub_0000000143552CD0(this, nArg2);
    }
}
