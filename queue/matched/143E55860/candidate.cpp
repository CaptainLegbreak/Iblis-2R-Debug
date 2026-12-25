// The code of 0x0000000143E54660 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143E37320(D2AssertSite*, const char*, const unsigned long long&);   // 0x0000000143E37320
// iblis: differs the number is seen as a size here
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143E37320(&site, message, 0x7); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E3FCD0;
struct Object_143E55860;
struct Object_143E55860_1;
struct Object_143E55860
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    void* p90;                              // 0x90
    unsigned long long n98;                 // 0x98
};
struct Object_143E55860_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140F9F110(void*, void*);   // 0x0000000140F9F110
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140FA0920(void*);   // 0x0000000140FA0920
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140FA0D50(void*);   // 0x0000000140FA0D50
bool sub_0000000140FA1810(void*);   // 0x0000000140FA1810
namespace Object_140397920_1 { 
void sub_0000000140FA1EF0(void*, void*);   // 0x0000000140FA1EF0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CD20(void*);   // 0x0000000143E3CD20
void* sub_0000000143E3DF60(void*);   // 0x0000000143E3DF60
void* sub_0000000143E3EF80(void*, void*);   // 0x0000000143E3EF80
void* sub_0000000143E3FCD0(Object_143E3FCD0*, Object_143E3FCD0*, Object_143E3FCD0*);   // 0x0000000143E3FCD0
void* sub_0000000143E84B60(void*);   // 0x0000000143E84B60

// 0x0000000143E55860
void sub_0000000143E55860(Object_143E55860* pArg1)
{
    pArg1->n98 = (unsigned long long)sub_0000000143E84B60(&pArg1->n08) == 1 ? 0 : (pArg1->n98 + 1) % (unsigned long long)sub_0000000143E84B60(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n98 == (unsigned long long)pArg1->p90 || (pLocal4 = &pArg1->n08, sub_0000000140FA0D50((char*)sub_0000000140F9F110(pLocal4, (void*)pArg1->n98))))
    {
        void* pLocal5 = sub_0000000143E3DF60(&pArg1->n08);
        void* pLocal6 = pArg1->p90;
        void* pLocal7 = sub_0000000143E3CD20(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3EF80(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CD20(&pArg1->n08);
        sub_0000000143E3FCD0((Object_143E3FCD0*)pLocal9, (Object_143E3FCD0*)pLocal8, (Object_143E3FCD0*)pLocal5);
        pArg1->p90 = 0;
        pArg1->n98 = (unsigned long long)sub_0000000143E84B60(&pArg1->n08);
        void* pLocal10 = sub_0000000140FA1810(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84B60(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000140FA0920(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000140FA1EF0(pLocal11, pLocal10);
    }
}
