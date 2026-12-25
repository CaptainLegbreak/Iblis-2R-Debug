// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143592DC0;
struct Object_143592DC0_1;
struct Object_143592DC0_1
{
    void sub_0000000143592DC0(void* request, int nArg3);
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x1F7];
    void* m_download;                       // 0x2A0
    bool b2A8;                              // 0x2A8
    char _unk0x2A9[0x3];
    int n2AC;                               // 0x2AC
};
struct Object_143592DC0
{
    void* _unk0x00[3];
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* GetAllocator();   // 0x0000000143537290
void sub_000000014355C820(void*);   // 0x000000014355C820
void* sub_000000014355F380(void*, void*);   // 0x000000014355F380
bool sub_0000000143563050(void*);   // 0x0000000143563050
void sub_0000000143593CA0(void*, void*);   // 0x0000000143593CA0
int sub_0000000143594660(void*);   // 0x0000000143594660
bool sub_0000000143594690(void*);   // 0x0000000143594690
void sub_00000001435D6B30(void*);   // 0x00000001435D6B30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143592DC0
void Object_143592DC0_1::sub_0000000143592DC0(void* request, int nArg3)
{
    bool bLocal1 = sub_0000000143594690(&nArg3);
    Object_143592DC0 tLocal2;
    sub_000000014355F380((char*)this - 64, &tLocal2);
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n08) == Byte(2), "m_stage == tactAsyncSpanStreamStage::WaitingForDownload");
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(m_download && m_download == request);
    if (!this->m_download || this->m_download != request)
    {
        sub_000000014355C820(&tLocal2);
        return;
    }
    if (!sub_0000000143563050(&nArg3) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp", 268, (char const*)"Span stream download failed. Error (%u): %s", bLocal1, tactResultString(bLocal1));
    this->b2A8 = bLocal1;
    this->n2AC = sub_0000000143594660(this->m_download);
    sub_0000000143593CA0(GetAllocator(), this->m_download);
    this->m_download = nullptr;
    sub_00000001435D6B30(&this->nA8);
    sub_000000014355C820(&tLocal2);
}
