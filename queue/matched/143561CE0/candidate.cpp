// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143561CE0;
struct Object_143563100;
struct Object_143563100_1;
struct Object_143561CE0
{
    char _unk0x00[0x3F8];
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0xF];
    unsigned char n408;                     // 0x408
    char _unk0x409[0x27];
    unsigned char n430;                     // 0x430
    char _unk0x431[0xB];
    unsigned char n43C;                     // 0x43C
};
struct Object_143563100
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern int g_0000000148216D50;   // 0x0000000148216D50
bool sub_000000014354DF20(void*);   // 0x000000014354DF20
void sub_0000000143561F70(void*);   // 0x0000000143561F70
bool sub_0000000143562300();   // 0x0000000143562300
void* sub_00000001435624B0(void*, int);   // 0x00000001435624B0
void sub_0000000143563100(Object_143563100_1*, Object_143563100*);   // 0x0000000143563100
void sub_00000001435963D0(void*, int);   // 0x00000001435963D0
void LockRead(void*);   // 0x0000000143795500
void sub_0000000143795580(void*);   // 0x0000000143795580

// 0x0000000143561CE0
void sub_0000000143561CE0(Object_143561CE0* pArg1, Object_143563100* pArg2)
{
    if (!pArg1->n43C)
    {
        sub_00000001435963D0(pArg2, g_0000000148216D50);
        return;
    }
    if (!sub_0000000143562300())
        LockRead(&pArg1->n408);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
    D2_ASSERT_TEXT(!sub_000000014354DF20(&pArg2->n08), "!request->m_downloadQueueLink.IsLinked()");
    void* pLocal1 = sub_00000001435624B0(&pArg1->n430, 0);
    pArg2->p00 = pLocal1;
    sub_0000000143563100((Object_143563100_1*)(&pArg1->n3F8), pArg2);
    if (!sub_0000000143562300())
    {
        sub_0000000143561F70(pArg1);
        sub_0000000143795580(&pArg1->n408);
    }
}
