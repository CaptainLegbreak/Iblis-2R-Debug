// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143069670;
struct Object_143069670_1;
struct Object_143069670_2;
struct Object_143069670_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143069670_1
{
    void* _unk0x00[3];
};
struct Object_143069670
{
    void* _unk0x00[3];
};

extern char g_000000014B0273F8[];   // 0x000000014B0273F8
bool sub_000000014306E380(void*, void*);   // 0x000000014306E380
void* sub_000000014306E3D0(void*, void*);   // 0x000000014306E3D0
void* sub_000000014306E4B0(void*);   // 0x000000014306E4B0
void* sub_00000001430704F0(void*, void*);   // 0x00000001430704F0
void* sub_0000000143070640(void*, void*, void*);   // 0x0000000143070640
void* sub_0000000143071220(void*);   // 0x0000000143071220

// 0x0000000143069670
void sub_0000000143069670(int nArg1, int nArg2, unsigned char nArg3)
{
    Object_143069670 tLocal1;
    sub_0000000143070640(g_000000014B0273F8, &tLocal1, &nArg1);
    Object_143069670_1 tLocal2;
    if (sub_000000014306E380(&tLocal1, sub_00000001430704F0(g_000000014B0273F8, &tLocal2)))
    {
        void* pLocal3 = &((Object_143069670_2*)sub_000000014306E4B0(&tLocal1))->n08;
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp"
        D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000143071220(pLocal3), "paramId < eventParamTypes.size()");
        *(unsigned char*)sub_000000014306E3D0(pLocal3, (void*)(unsigned long long)(unsigned int)nArg2) = nArg3;
        return;
    }
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp"
    D2_ASSERT_MESSAGE(false, "This event has not been registered yet.");
}
