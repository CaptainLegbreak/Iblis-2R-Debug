// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14355F210;
struct Object_143592770;
struct Object_1435925D0;
struct Object_1435925D0_1;
struct Object_1435925D0
{
    char _unk0x00[0x10];
    Object_1435925D0_1* p10;            // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x28F];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x7];
    void* p2E0;                         // 0x2E0
};
struct Object_1435925D0_1
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_1435925D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

struct AsyncSpanStream
{
    bool StartDownload();   // 0x0000000143592850
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_143593390
{
    bool sub_0000000143593390();   // 0x0000000143593390
    void* _unk0x00[1];
};
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_0000000143592580(void*);   // 0x0000000143592580
void sub_0000000143592770(Object_143592770*, unsigned char);   // 0x0000000143592770

// 0x00000001435925D0
void sub_00000001435925D0(Object_1435925D0* pArg1)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(!pArg1->n2D8 && !pArg1->p2E0, "!m_streamerActive && !m_download");
    if (sub_000000014355F210((Object_14355F210*)pArg1))
    {
        sub_0000000143592770((Object_143592770*)pArg1, 2);
        return;
    }
    E8 nLocal1 = (E8)1;
    switch (pArg1->n48)
    {
    case 1:
    {
        nLocal1 = (E8)(unsigned char)((AsyncSpanStream*)pArg1)->StartDownload();
        if (nLocal1 == E8())
        {
            return;
        }
        break;
    }
    case 3:
    {
        nLocal1 = (E8)(unsigned char)((Object_143593390*)pArg1)->sub_0000000143593390();
        break;
    }
    case 0:
    case 2:
    case 4:
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    if (nLocal1 != E8())
    {
        sub_0000000143592770((Object_143592770*)pArg1, (unsigned char)nLocal1);
        return;
    }
    if (pArg1->n48 == (E8)4)
    {
        sub_0000000143592770((Object_143592770*)pArg1, 0);
        return;
    }
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 != (E8)2, "m_stage != tactAsyncSpanStreamStage::WaitingForDownload");
    ((Interface_1435925D0*)pArg1->p10->pA00)->vf2((void*)sub_0000000143592580, pArg1);
}
