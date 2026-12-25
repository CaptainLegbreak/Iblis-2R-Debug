// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143553080;
struct Object_143553080_1;
struct Object_143553080_1
{
    char _unk0x00[0x28];
};
struct Object_143553080
{
    bool sub_0000000143553080();
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0xF];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    void* p80;                              // 0x80
    char _unk0x88[0x1C];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x1C];
    int m_cBufferSize;                      // 0xC8
    char _unk0xCC[0x4];
    void* m_cBuffer;                        // 0xD0
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_0000000143553270(void*, int);   // 0x0000000143553270
bool sub_000000014357DA30(void*, int, void*);   // 0x000000014357DA30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143553080
bool Object_143553080::sub_0000000143553080()
{
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n50) == Byte(2), "m_stage == tactAsyncFileReadStage::StartEHeaderRead");
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(m_cBufferSize == 0 && !m_cBuffer);
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(this->nA4 != 0 || this->nA8 != this->n68, "m_requestedCSpan.offset != 0 || m_requestedCSpan.size != m_info.cSize");
    int nLocal1 = 0;
    if (!bcIsStrNullOrEmpty((char*)this->p80))
    {
        bool bLocal2 = sub_000000014357DA30(this->p80, this->n68, &nLocal1);
        if (Byte(bLocal2) != Byte(0))
        {
            Object_143553080_1 tLocal3;
            sub_000000014354D430(&tLocal3, &this->n6C);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 590, (char const*)"Failed to extract encoding header size for key: %s", &tLocal3);
            return bLocal2;
        }
    }
    else
    {
        int nLocal4 = 0x1000;
        nLocal1 = *(int*)sub_0000000140344000(&this->n7C, &nLocal4);
    }
    sub_0000000143553270(this, nLocal1);
    return false;
}
