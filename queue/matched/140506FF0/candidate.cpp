// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_140506FF0;
struct sub_000000014033A950_Object;
struct Object_140506FF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x21F];
    void* p228;                             // 0x228
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000140505440(void*, void*);   // 0x0000000140505440
void sub_0000000140506EE0(void*);   // 0x0000000140506EE0
void* sub_00000001405074A0(void*);   // 0x00000001405074A0
bool sub_0000000140509250(void*);   // 0x0000000140509250

// 0x0000000140506FF0
void* sub_0000000140506FF0(Object_140506FF0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n230);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140509250(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 34);
    if (sub_0000000140509250(&pArg1->n08))
        sub_0000000140506EE0(pArg1);
    void* pLocal2;
    if (pArg1->n238)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000140505440(pLocal3, pArg1->p228);
    }
    else
        pLocal2 = sub_00000001405074A0(pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}
