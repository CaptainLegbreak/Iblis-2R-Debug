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

struct Object_1404B6FC0;
struct Object_1404B7470;
struct Object_1404B6FC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x15F];
    void* p168;                             // 0x168
    char _unk0x170[0x8];
    unsigned char n178;                     // 0x178
};

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_00000001404B65E0(void*, void*);   // 0x00000001404B65E0
void sub_00000001404B6FC0(Object_1404B6FC0*);   // 0x00000001404B6FC0
int sub_00000001404B7220(void*);   // 0x00000001404B7220
void sub_00000001404B7470(Object_1404B7470*, int);   // 0x00000001404B7470
bool sub_00000001404B78E0(void*);   // 0x00000001404B78E0

// 0x00000001404B7490
void* sub_00000001404B7490(Object_1404B6FC0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404B78E0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 25);
    if (sub_00000001404B78E0(&pArg1->n08))
        sub_00000001404B6FC0(pArg1);
    void* pLocal1 = &pArg1->n08;
    Object_1404B7470* pLocal2 = (Object_1404B7470*)sub_00000001404B65E0(pLocal1, pArg1->p168);
    pArg1->n178 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404B7220(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404B7470(pLocal2, 1);
    return pLocal2;
}
