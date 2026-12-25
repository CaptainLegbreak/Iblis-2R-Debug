// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143E6A5C0;
struct sub_000000014033A950_Object;
struct Object_143E6A5C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    char _unk0x90[0x8];
    unsigned char n98;                      // 0x98
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000140388190(void*, void*);   // 0x0000000140388190
void sub_000000014038EDE0(void*);   // 0x000000014038EDE0
int sub_000000014038FE90(char*);   // 0x000000014038FE90
bool sub_0000000140397610(void*);   // 0x0000000140397610

// 0x0000000143E6A5C0
bool sub_0000000143E6A5C0(Object_143E6A5C0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n98);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140397610(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 11);
    if (sub_0000000140397610(&pArg1->n08))
        sub_000000014038EDE0(pArg1);
    void* pLocal2 = &pArg1->n08;
    bool bLocal3 = sub_000000014038FE90((char*)sub_0000000140388190(pLocal2, pArg1->p88)) == 2;
    sub_000000014033A950(&tLocal1);
    return bLocal3;
}
