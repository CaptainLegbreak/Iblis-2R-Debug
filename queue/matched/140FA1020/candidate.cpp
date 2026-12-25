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

struct Object_140FA1020;
struct Object_140FA1020
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x8];
    unsigned char nB8;                      // 0xB8
};

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000140F9F180(void*, void*);   // 0x0000000140F9F180
void sub_0000000140FA0960(void*);   // 0x0000000140FA0960
int sub_0000000140FA0D70(void*);   // 0x0000000140FA0D70
void sub_0000000140FA0ED0(void*, int);   // 0x0000000140FA0ED0
bool sub_0000000140FA1850(void*);   // 0x0000000140FA1850

// 0x0000000140FA1020
void* sub_0000000140FA1020(Object_140FA1020* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140FA1850(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 9);
    if (sub_0000000140FA1850(&pArg1->n08))
        sub_0000000140FA0960(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140F9F180(pLocal1, pArg1->pA8);
    pArg1->nB8 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000140FA0D70(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_0000000140FA0ED0(pLocal2, 1);
    return pLocal2;
}
