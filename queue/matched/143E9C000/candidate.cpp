// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014034D470(D2AssertSite*, const char*);   // 0x000000014034D470
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014034D470(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D470(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141975770_1;
struct Object_141975770_2;
struct Object_143E9C000;
struct Object_143E9C000_1;
struct Object_143E9C000_2;
struct Object_143E9C000
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_143E9C000_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x22];
    unsigned char n2B;                  // 0x2B
};
struct alignas(8) Object_143E9C000_2
{
    void* _unk0x00[10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_0000000140354380(void*, void*);   // 0x0000000140354380
void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void* sub_0000000140355620(void**, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_0000000140356FE0(unsigned char);   // 0x0000000140356FE0
void* sub_0000000140357520(void*);   // 0x0000000140357520
void* sub_0000000140357540(void*);   // 0x0000000140357540
bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
bool sub_0000000140357720(unsigned char, unsigned char);   // 0x0000000140357720
// iblis: differs the caller takes one byte
void* sub_0000000140363580(void*);   // 0x0000000140363580
void* sub_0000000141974F10(void*, void*);   // 0x0000000141974F10
void sub_0000000141975770(Object_141975770_1*, Object_141975770_2*, int);   // 0x0000000141975770
void sub_0000000143E9B740(void*, void*);   // 0x0000000143E9B740
void* sub_0000000143E9C9C0(void*);   // 0x0000000143E9C9C0
void* sub_0000000143E9DAC0(void*, void*);   // 0x0000000143E9DAC0
void sub_0000000143E9EFD0(void*);   // 0x0000000143E9EFD0

// 0x0000000143E9C000
void* sub_0000000143E9C000(Object_143E9C000* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014033AD00(&pArg1->n00), "!m_shutdown", "Cannot enqueue a job before initializing the job system or while shutting down!");
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014034D470((sub_0000000140356FE0((unsigned char)sub_0000000140357720(nArg5, 2)) || !nArg4), "!(flags & JobMask::FileOperation) || pri == JobPriority::Normal", "FileOperation jobs may never be higher priority than normal or they may starve other critical work!\n" "Ensure that all calls to EnqueueJob in code do not violate this rule!");
    if (sub_0000000140357710((unsigned char)sub_0000000140357720(nArg5, 2)))
    {
        nArg4 = 0;
    }
    void* pLocal1 = sub_0000000141974F10((void*)72, (void*)8);
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1);
    void* pLocal3;
    sub_0000000140355620(&pLocal3, sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_143E9C000_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    Object_143E9C000_2 tLocal5;
    void* pLocal4 = sub_0000000143E9DAC0(&tLocal5, sub_0000000143E9C9C0(pArg3));
    sub_0000000143E9B740(&((Object_143E9C000_1*)sub_0000000140357520(&pLocal3))->n08, pLocal4);
    sub_0000000143E9EFD0(&tLocal5);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770((Object_141975770_1*)pLocal6, (Object_141975770_2*)pLocal7, nArg4);
    sub_00000001403555E0((void**)pArg2, &pLocal3);
    sub_0000000140356950(&pLocal3);
    return pArg2;
}
