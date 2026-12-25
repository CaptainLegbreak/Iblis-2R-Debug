// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143E6ADA0;
struct sub_000000014033A950_Object;
struct Object_143E6ADA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                      // 0x70
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000143E4BFA0(void*, void*);   // 0x0000000143E4BFA0
void sub_0000000143E6EFD0(void*);   // 0x0000000143E6EFD0
int sub_0000000143E70A00(void*);   // 0x0000000143E70A00
bool sub_0000000143E7CC50(void*);   // 0x0000000143E7CC50

// 0x0000000143E6ADA0
bool sub_0000000143E6ADA0(Object_143E6ADA0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n70);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000143E7CC50(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 8);
    if (sub_0000000143E7CC50(&pArg1->n08))
        sub_0000000143E6EFD0(pArg1);
    void* pLocal2 = &pArg1->n08;
    bool bLocal3 = sub_0000000143E70A00(sub_0000000143E4BFA0(pLocal2, pArg1->p60)) == 2;
    sub_000000014033A950(&tLocal1);
    return bLocal3;
}
