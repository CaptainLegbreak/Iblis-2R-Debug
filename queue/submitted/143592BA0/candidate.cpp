// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14355F210;
struct Object_143592BA0;
struct Object_143592BA0_1;
struct Object_143592BA0_2;
struct Object_1435A3D30_1;
struct Object_143592BA0_2
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_143592BA0_1
{
    bool sub_0000000143592BA0(void* request, void* pArg3, int nArg4);
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x1F7];
    void* m_download;                       // 0x2A0
};
struct Object_143592BA0
{
    void* _unk0x00[2];
};

void sub_000000014355C820(void*);   // 0x000000014355C820
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void* sub_000000014355F380(void*, void*);   // 0x000000014355F380
void* sub_0000000143562F70(void*);   // 0x0000000143562F70
void* sub_00000001435945F0(void*);   // 0x00000001435945F0
void* sub_0000000143594640(void*);   // 0x0000000143594640
void sub_00000001435A3D30(long long, unsigned int, unsigned long long, void*, Object_1435A3D30_1*);   // 0x00000001435A3D30
int GetOffset(void*);   // 0x00000001435D6680
bool sub_00000001435D6810(void*, void*, int);   // 0x00000001435D6810
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143592BA0
bool Object_143592BA0_1::sub_0000000143592BA0(void* request, void* pArg3, int nArg4)
{
    Object_143592BA0 tLocal1;
    sub_000000014355F380((char*)this - 64, &tLocal1);
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n08) == Byte(2), "m_stage == tactAsyncSpanStreamStage::WaitingForDownload");
    if (sub_000000014355F210((Object_14355F210*)((char*)this - 64)))
    {
        bool bLocal2 = false;
        sub_000000014355C820(&tLocal1);
        return bLocal2;
    }
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(m_download && m_download == request);
    if (!this->m_download || this->m_download != request)
    {
        bool bLocal3 = false;
        sub_000000014355C820(&tLocal1);
        return bLocal3;
    }
    long long nLocal4 = (unsigned long long)(unsigned int)GetOffset(&this->nA8);
    long long nLocal5 = nLocal4 + (long long)sub_0000000143594640(request);
    void* pLocal6 = sub_00000001435945F0(&(*(Object_143592BA0_2**)((char*)this - 48))->n450);
    if (pLocal6)
        sub_00000001435A3D30((long long)pArg3, nArg4, nLocal5, pLocal6, (Object_1435A3D30_1*)sub_0000000143562F70(request));
    if (!sub_00000001435D6810(&this->nA8, pArg3, nArg4) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp", 245, (char const*)"Streamer reported bad encoding header.");
    bool bLocal7 = true;
    sub_000000014355C820(&tLocal1);
    return bLocal7;
}
