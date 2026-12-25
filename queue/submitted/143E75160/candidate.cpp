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

struct Object_143E75160;
struct Object_143E75160
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    void* p58;                              // 0x58
    char _unk0x60[0x8];
    unsigned char n68;                      // 0x68
};

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000143E4C400(void*, void*);   // 0x0000000143E4C400
void sub_0000000143E6F250(void*);   // 0x0000000143E6F250
int sub_0000000143E70B40(void*);   // 0x0000000143E70B40
void sub_0000000143E74470(void*, int);   // 0x0000000143E74470
bool sub_0000000143E7CED0(void*);   // 0x0000000143E7CED0

// 0x0000000143E75160
void* sub_0000000143E75160(Object_143E75160* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000143E7CED0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 10);
    if (sub_0000000143E7CED0(&pArg1->n08))
        sub_0000000143E6F250(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000143E4C400(pLocal1, pArg1->p58);
    pArg1->n68 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000143E70B40(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_0000000143E74470(pLocal2, 1);
    return pLocal2;
}
