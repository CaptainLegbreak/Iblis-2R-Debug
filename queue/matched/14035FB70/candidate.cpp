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

struct Object_14035CD90;
struct Object_14035E150;
struct Object_14035F460;
struct Object_14035CD90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xA7];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x8];
    unsigned char nC0;                      // 0xC0
};

bool sub_000000014034D200(D2AssertSite*, const char*, const unsigned long long&);   // 0x000000014034D200
void* sub_0000000140357340(void*, void*);   // 0x0000000140357340
void sub_000000014035CD90(Object_14035CD90*);   // 0x000000014035CD90
int sub_000000014035E150(Object_14035E150*);   // 0x000000014035E150
void sub_000000014035F460(Object_14035F460*, int);   // 0x000000014035F460
bool sub_0000000140362AF0(void*);   // 0x0000000140362AF0

// 0x000000014035FB70
void* sub_000000014035FB70(Object_14035CD90* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140362AF0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", sub_000000014034D200, "The message queue for telemetry event %d must be of size greater than 0", 1);
    if (sub_0000000140362AF0(&pArg1->n08))
        sub_000000014035CD90(pArg1);
    void* pLocal1 = &pArg1->n08;
    Object_14035E150* pLocal2 = (Object_14035E150*)sub_0000000140357340(pLocal1, pArg1->pB0);
    pArg1->nC0 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014035E150(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_000000014035F460((Object_14035F460*)pLocal2, 1);
    return pLocal2;
}
