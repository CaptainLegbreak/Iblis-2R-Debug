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
        return sub_0000000143E37320(&site, message, 0x0); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E3FBC0;
struct Object_143E55560;
struct Object_143E55560_1;
struct Object_143E55560
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D7];
    void* p1E0;                              // 0x1E0
    unsigned long long n1E8;                 // 0x1E8
};
struct Object_143E55560_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_000000014162B630(void*, void*);   // 0x000000014162B630
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014162DBB0(void*);   // 0x000000014162DBB0
int sub_000000014162E090(void*);   // 0x000000014162E090
bool sub_000000014162F600(void*);   // 0x000000014162F600
namespace Object_140397920_1 { 
void sub_0000000141630310(void*, void*);   // 0x0000000141630310
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CD00(void*);   // 0x0000000143E3CD00
void* sub_0000000143E3DF40(void*);   // 0x0000000143E3DF40
void* sub_0000000143E3EF50(void*, void*);   // 0x0000000143E3EF50
void* sub_0000000143E3FBC0(Object_143E3FBC0*, Object_143E3FBC0*, Object_143E3FBC0*);   // 0x0000000143E3FBC0
void* sub_0000000143E84B40(void*);   // 0x0000000143E84B40

// 0x0000000143E55560
void sub_0000000143E55560(Object_143E55560* pArg1)
{
    pArg1->n1E8 = (unsigned long long)sub_0000000143E84B40(&pArg1->n08) == 1 ? 0 : (pArg1->n1E8 + 1) % (unsigned long long)sub_0000000143E84B40(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n1E8 == (unsigned long long)pArg1->p1E0 || (pLocal4 = &pArg1->n08, sub_000000014162E090((char*)sub_000000014162B630(pLocal4, (void*)pArg1->n1E8))))
    {
        void* pLocal5 = sub_0000000143E3DF40(&pArg1->n08);
        void* pLocal6 = pArg1->p1E0;
        void* pLocal7 = sub_0000000143E3CD00(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3EF50(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CD00(&pArg1->n08);
        sub_0000000143E3FBC0((Object_143E3FBC0*)pLocal9, (Object_143E3FBC0*)pLocal8, (Object_143E3FBC0*)pLocal5);
        pArg1->p1E0 = 0;
        pArg1->n1E8 = (unsigned long long)sub_0000000143E84B40(&pArg1->n08);
        void* pLocal10 = sub_000000014162F600(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84B40(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_000000014162DBB0(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000141630310(pLocal11, pLocal10);
    }
}
