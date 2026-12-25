// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431E2940;
struct Object_1431E2940_1;
struct Object_1431E2940_2;
struct Object_1431E2940_3;
struct Object_1431E2940_4;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_1431E2940_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1431E2940_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1431E2940_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1431E2940_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1431E2940
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x47];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                    // 0x340
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142F00180(void*);   // 0x0000000142F00180
bool sub_00000001431E41B0(void*, void*, unsigned char);   // 0x00000001431E41B0
bool sub_00000001431E4220(void*, void*, unsigned char);   // 0x00000001431E4220
void* sub_00000001431E4470(void*, void*);   // 0x00000001431E4470
void* sub_00000001431E44D0(void*, void*);   // 0x00000001431E44D0
void* sub_00000001431E5230(void*);   // 0x00000001431E5230
void* sub_00000001431E5250(void*);   // 0x00000001431E5250
void* sub_00000001431E5270(void*);   // 0x00000001431E5270
void* sub_00000001431E53F0(void*);   // 0x00000001431E53F0
void* sub_00000001431E5420(void*);   // 0x00000001431E5420
void* sub_00000001431E5450(void*);   // 0x00000001431E5450

// 0x00000001431E2940
void sub_00000001431E2940(Object_1431E2940* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    unsigned int nLocal2 = sub_0000000142B782F0()->nIndex;
    void* pLocal3 = &pArg1->n38;
    void* pLocal4 = sub_00000001431E4470(pLocal3, (void*)(unsigned long long)nLocal2);
    Object_1431E2940_1 tLocal5 = {};
    unsigned char nLocal6 = tLocal5.n00;
    unsigned char nLocal7 = nLocal6;
    void* pLocal8 = sub_00000001431E53F0(pLocal4);
    void* pLocal9 = sub_00000001431E5230(pLocal4);
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_resource_pool.cpp"
    D2_ASSERT_TEXT(sub_00000001431E41B0(pLocal9, pLocal8, nLocal7), "blz::none_of(frameCmdLists.begin(), frameCmdLists.end(), [](CmdList* c) { return c->IsRecording(); })");
    void* pLocal10 = &pArg1->n80;
    void* pLocal11 = sub_00000001431E44D0(pLocal10, (void*)(unsigned long long)nLocal2);
    Object_1431E2940_2 tLocal12 = {};
    unsigned char nLocal13 = tLocal12.n00;
    unsigned char nLocal14 = nLocal13;
    void* pLocal15 = sub_00000001431E5420(pLocal11);
    void* pLocal16 = sub_00000001431E5250(pLocal11);
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_resource_pool.cpp"
    D2_ASSERT_TEXT(sub_00000001431E4220(pLocal16, pLocal15, nLocal14), "blz::none_of(frameComputeLists.begin(), frameComputeLists.end(), [](ComputeCmdList* c) { return c->IsRecording(); })");
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    void* pLocal17 = &pArg1->n20;
    Object_1431E2940_3* pLocal18 = (Object_1431E2940_3*)sub_00000001431E5270(pLocal17);
    for (Object_1431E2940_3* pLocal19 = (Object_1431E2940_3*)sub_00000001431E5450(pLocal17); pLocal18 != pLocal19; ++pLocal18)
    {
        Object_1431E2940_3* pLocal20 = pLocal18;
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_resource_pool.cpp"
        D2_ASSERT_TEXT_MESSAGE(!pLocal20->n00, "!resource.inUse", "An upload stream for a task was never released!");
        sub_0000000142F00180(pLocal20->p08);
    }
    void* pLocal21 = &pArg1->n08;
    Object_1431E2940_4* pLocal22 = (Object_1431E2940_4*)sub_00000001431E5270(pLocal21);
    for (Object_1431E2940_4* pLocal23 = (Object_1431E2940_4*)sub_00000001431E5450(pLocal21); pLocal22 != pLocal23; ++pLocal22)
    {
        Object_1431E2940_4* pLocal24 = pLocal22;
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_resource_pool.cpp"
        D2_ASSERT_TEXT_MESSAGE(!pLocal24->n00, "!resource.inUse", "An upload stream for a task was never released!");
        sub_0000000142F00180(pLocal24->p08);
    }
    sub_000000014033A950(&tLocal1);
}
