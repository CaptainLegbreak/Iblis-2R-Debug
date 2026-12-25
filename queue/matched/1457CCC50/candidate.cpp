// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1457CCC50;
struct Object_1457CCC50_1;
struct Object_1457CCC50_1
{
    void* _unk0x00[3];
};
struct Object_1457CCC50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x5F];
    unsigned char n130;                     // 0x130
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457867E0(void*);   // 0x00000001457867E0
void* sub_00000001457CE220(void*, void*, void*, void*, void*);   // 0x00000001457CE220
void sub_00000001457CFC30(void*);   // 0x00000001457CFC30
void* sub_00000001457D0070(void*, void*);   // 0x00000001457D0070
bool sub_00000001457D00D0(void*);   // 0x00000001457D00D0
void* sub_00000001457D0230(void*);   // 0x00000001457D0230
void* sub_00000001457D02B0(void*);   // 0x00000001457D02B0
float sub_000000014580E6D0(void*);   // 0x000000014580E6D0

// 0x00000001457CCC50
float sub_00000001457CCC50(Object_1457CCC50* pArg1)
{
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 604, (char const*)"StartInternalThread()");
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp"
    D2_ASSERT_TEXT(!sub_00000001457D00D0(&pArg1->n130), "!m_thread");
    void* pLocal1 = sub_00000001457D02B0(&pArg1->nB0);
    void* pLocal2 = sub_00000001457867E0(&pArg1->nD0);
    Object_1457CCC50_1 tLocal3;
    sub_00000001457D0070(&pArg1->n130, sub_00000001457CE220(&tLocal3, pArg1, pLocal2, pLocal1, &pArg1->n18));
    sub_00000001457CFC30(&tLocal3);
    return sub_000000014580E6D0(sub_00000001457D0230(&pArg1->n130));
}
