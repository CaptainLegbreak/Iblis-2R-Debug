// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143E70800;
struct sub_000000014033A950_Object;
struct Object_143E70800
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xCF];
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000143E4C6A0(void*, void*);   // 0x0000000143E4C6A0
void sub_0000000143E6F3D0(void*);   // 0x0000000143E6F3D0
void* sub_0000000143E75870(void*);   // 0x0000000143E75870
bool sub_0000000143E7D050(void*);   // 0x0000000143E7D050

// 0x0000000143E70800
void* sub_0000000143E70800(Object_143E70800* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nE0);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000143E7D050(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 35);
    if (sub_0000000143E7D050(&pArg1->n08))
        sub_0000000143E6F3D0(pArg1);
    void* pLocal2;
    if (pArg1->nE8)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000143E4C6A0(pLocal3, pArg1->pD8);
    }
    else
        pLocal2 = sub_0000000143E75870(pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}
