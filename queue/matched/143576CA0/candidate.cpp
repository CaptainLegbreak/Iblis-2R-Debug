// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143576CA0;
struct Object_143576CA0_1;
struct Object_143576CA0_2;
struct Object_143576CA0_2
{
    char _unk0x00[0x28];
};
struct Object_143576CA0_1
{
    char _unk0x00[0x28];
};
struct Object_143576CA0
{
    bool sub_0000000143576CA0();
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x13];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x4B];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0x1E];
    int m_totalRequestedBytes;              // 0xD0
    int m_totalBytesWritten;                // 0xD4
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x97];
    unsigned char n170;                     // 0x170
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
bool sub_000000014357A060(void*);   // 0x000000014357A060
bool sub_000000014357A0A0(void*);   // 0x000000014357A0A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143576CA0
bool Object_143576CA0::sub_0000000143576CA0()
{
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n40) == Byte(4), "m_stage == tactAsyncFileMakeResidentStage::Finalize");
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_000000014357A060(&this->nD8) && sub_000000014357A0A0(&this->n170), "m_downloads.IsEmpty() && m_downloadPtrs.IsEmpty()");
    if (Byte(this->nB1) == Byte(0) && !this->nB0)
    {
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT(m_totalBytesWritten == m_totalRequestedBytes);
        this->n40 = 5;
        return false;
    }
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT(m_totalBytesWritten != m_totalRequestedBytes);
    if (Byte(this->nB1) != Byte(11) && Byte(this->nB1) != Byte(10))
        this->nB1 = 7;
    Object_143576CA0_1 tLocal1;
    sub_000000014354D430(&tLocal1, &this->n64);
    Object_143576CA0_2 tLocal2;
    sub_000000014354D430(&tLocal2, &this->n50);
    if (0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 402, (char const*)"Failed to make file resident. C-Key: %s E-Key: %s. Error (%u): %s", &tLocal2, &tLocal1, this->nB1, tactResultString(this->nB1));
    this->n40 = 5;
    return *(bool*)&this->nB1;
}
