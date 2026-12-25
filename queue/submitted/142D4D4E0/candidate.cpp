// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_142D4D4E0;
struct Object_142D4D4E0_1;
struct Object_142D4D4E0_2;
struct Object_142D4D4E0_3;
struct Object_142D4D4E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D4D4E0_2
{
    char _unk0x00[0x340];
};
struct Object_142D4D4E0_1
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};
struct Object_142D4D4E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_000000014034D470(D2AssertSite*, const char*);   // 0x000000014034D470
void* sub_0000000140354380(void*, void*);   // 0x0000000140354380
void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_0000000140356FE0(unsigned char);   // 0x0000000140356FE0
void* sub_0000000140357520(void*);   // 0x0000000140357520
void* sub_0000000140357540(void*);   // 0x0000000140357540
bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
int sub_0000000140357720(unsigned char, unsigned char);   // 0x0000000140357720
void* sub_0000000140363580(void*);   // 0x0000000140363580
void* sub_0000000141974F10(void*, void*);   // 0x0000000141974F10
void sub_0000000141975770(void*, void*, int);   // 0x0000000141975770
void* sub_0000000142D4CC60(void*, void*);   // 0x0000000142D4CC60
void* sub_0000000142D4E280(void*);   // 0x0000000142D4E280
void* sub_0000000142D4F400(void*, void*);   // 0x0000000142D4F400
float sub_0000000142D50080(void*);   // 0x0000000142D50080

// 0x0000000142D4D4E0
void* sub_0000000142D4D4E0(Object_142D4D4E0* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014033AD00(&pArg1->n00), "!m_shutdown", "Cannot enqueue a job before initializing the job system or while shutting down!");
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_ARGS(sub_0000000140356FE0(sub_0000000140357720(nArg5, 2)) || nArg4 == 0, "!(flags & JobMask::FileOperation) || pri == JobPriority::Normal", "\"FileOperation jobs may never be higher priority than normal or they may starve other critical work!\\n\" \"Ensure that all calls to EnqueueJob in code do not violate this rule!\"", sub_000000014034D470, "FileOperation jobs may never be higher priority than normal or they may starve other critical work!\nEnsure that all calls to EnqueueJob in code do not violate this rule!");
    if (sub_0000000140357710(sub_0000000140357720(nArg5, 2)))
        nArg4 = 0;
    void* pLocal1 = sub_0000000141974F10((void*)72, (void*)8);
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1);
    void* pLocal3;
    sub_0000000140355620(&pLocal3, sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_142D4D4E0_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    Object_142D4D4E0_2 tLocal4;
    void* pLocal5 = sub_0000000142D4F400(&tLocal4, sub_0000000142D4E280(pArg3));
    sub_0000000142D4CC60(&((Object_142D4D4E0_3*)sub_0000000140357520(&pLocal3))->n08, pLocal5);
    sub_0000000142D50080(&tLocal4);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770(pLocal6, pLocal7, nArg4);
    sub_00000001403555E0((void**)pArg2, &pLocal3);
    sub_0000000140356950(&pLocal3);
    return pArg2;
}
