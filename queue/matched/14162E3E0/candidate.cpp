// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14162E3E0;
struct Object_14162E3E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1DF];
    void* p1E8;                             // 0x1E8
    char _unk0x1F0[0x8];
    unsigned char n1F8;                     // 0x1F8
};

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_000000014162B630(void*, void*);   // 0x000000014162B630
void sub_000000014162DBB0(void*);   // 0x000000014162DBB0
int sub_000000014162E090(void*);   // 0x000000014162E090
void sub_000000014162E3C0(void*, int);   // 0x000000014162E3C0
bool sub_000000014162F600(void*);   // 0x000000014162F600

// 0x000000014162E3E0
void* sub_000000014162E3E0(Object_14162E3E0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_000000014162F600(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 0);
    if (sub_000000014162F600(&pArg1->n08))
        sub_000000014162DBB0(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014162B630(pLocal1, pArg1->p1E8);
    pArg1->n1F8 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014162E090(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_000000014162E3C0(pLocal2, 1);
    return pLocal2;
}
