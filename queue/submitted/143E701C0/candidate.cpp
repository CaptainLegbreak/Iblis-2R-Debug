// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143E701C0;
struct sub_000000014033A950_Object;
struct Object_143E701C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6FF];
    void* p708;                             // 0x708
    unsigned char n710;                     // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                     // 0x718
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000143E4C470(void*, void*);   // 0x0000000143E4C470
void sub_0000000143E6F290(void*);   // 0x0000000143E6F290
void* sub_0000000143E75280(void*);   // 0x0000000143E75280
bool sub_0000000143E7CF10(void*);   // 0x0000000143E7CF10

// 0x0000000143E701C0
void* sub_0000000143E701C0(Object_143E701C0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n710);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000143E7CF10(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 41);
    if (sub_0000000143E7CF10(&pArg1->n08))
        sub_0000000143E6F290(pArg1);
    void* pLocal2;
    if (pArg1->n718)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000143E4C470(pLocal3, pArg1->p708);
    }
    else
        pLocal2 = sub_0000000143E75280(pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}
