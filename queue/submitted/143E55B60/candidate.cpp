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
        return sub_0000000143E37320(&site, message, 0x8); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E3FDE0;
struct Object_143E55B60;
struct Object_143E55B60_1;
struct Object_143E55B60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    unsigned long long n68;                 // 0x68
};
struct Object_143E55B60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E4BFA0(void*, void*);   // 0x0000000143E4BFA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E6EFD0(void*);   // 0x0000000143E6EFD0
int sub_0000000143E70A00(void*);   // 0x0000000143E70A00
bool sub_0000000143E7CC50(void*);   // 0x0000000143E7CC50
namespace Object_140397920_1 { 
void sub_0000000143E81A50(void*, void*);   // 0x0000000143E81A50
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CD40(void*);   // 0x0000000143E3CD40
void* sub_0000000143E3DF80(void*);   // 0x0000000143E3DF80
void* sub_0000000143E3EFB0(void*, void*);   // 0x0000000143E3EFB0
void* sub_0000000143E3FDE0(Object_143E3FDE0*, Object_143E3FDE0*, Object_143E3FDE0*);   // 0x0000000143E3FDE0
void* sub_0000000143E84B80(void*);   // 0x0000000143E84B80

// 0x0000000143E55B60
void sub_0000000143E55B60(Object_143E55B60* pArg1)
{
    pArg1->n68 = (unsigned long long)sub_0000000143E84B80(&pArg1->n08) == 1 ? 0 : (pArg1->n68 + 1) % (unsigned long long)sub_0000000143E84B80(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n68 == (unsigned long long)pArg1->p60 || (pLocal4 = &pArg1->n08, sub_0000000143E70A00((char*)sub_0000000143E4BFA0(pLocal4, (void*)pArg1->n68))))
    {
        void* pLocal5 = sub_0000000143E3DF80(&pArg1->n08);
        void* pLocal6 = pArg1->p60;
        void* pLocal7 = sub_0000000143E3CD40(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3EFB0(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CD40(&pArg1->n08);
        sub_0000000143E3FDE0((Object_143E3FDE0*)pLocal9, (Object_143E3FDE0*)pLocal8, (Object_143E3FDE0*)pLocal5);
        pArg1->p60 = 0;
        pArg1->n68 = (unsigned long long)sub_0000000143E84B80(&pArg1->n08);
        void* pLocal10 = sub_0000000143E7CC50(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84B80(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000143E6EFD0(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000143E81A50(pLocal11, pLocal10);
    }
}
