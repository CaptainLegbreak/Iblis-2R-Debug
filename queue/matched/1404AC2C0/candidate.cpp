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

struct Object_1404ABF50;
struct Object_1404AC2A0;
struct Object_1404AC2C0;
struct Object_1404AC2C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    void* p98;                              // 0x98
    char _unk0xA0[0x8];
    unsigned char nA8;                      // 0xA8
};

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_00000001404AAF90(void*, void*);   // 0x00000001404AAF90
void sub_00000001404ABCF0(void*);   // 0x00000001404ABCF0
int sub_00000001404ABF50(Object_1404ABF50*);   // 0x00000001404ABF50
void sub_00000001404AC2A0(Object_1404AC2A0*, int);   // 0x00000001404AC2A0
bool sub_00000001404AC9A0(void*);   // 0x00000001404AC9A0

// 0x00000001404AC2C0
void* sub_00000001404AC2C0(Object_1404AC2C0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404AC9A0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 18);
    if (sub_00000001404AC9A0(&pArg1->n08))
        sub_00000001404ABCF0(pArg1);
    void* pLocal1 = &pArg1->n08;
    Object_1404ABF50* pLocal2 = (Object_1404ABF50*)sub_00000001404AAF90(pLocal1, pArg1->p98);
    pArg1->nA8 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404ABF50(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404AC2A0((Object_1404AC2A0*)pLocal2, 1);
    return pLocal2;
}
