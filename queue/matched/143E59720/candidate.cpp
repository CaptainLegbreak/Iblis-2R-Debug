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
        return sub_0000000143E37320(&site, message, 0x19); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E41340;
struct Object_143E59720;
struct Object_143E59720_1;
struct Object_143E59720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x157];
    void* p160;                              // 0x160
    unsigned long long n168;                 // 0x168
};
struct Object_143E59720_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_00000001404B65E0(void*, void*);   // 0x00000001404B65E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001404B6FC0(void*);   // 0x00000001404B6FC0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001404B7220(void*);   // 0x00000001404B7220
bool sub_00000001404B78E0(void*);   // 0x00000001404B78E0
namespace Object_140397920_1 { 
void sub_00000001404B7BC0(void*, void*);   // 0x00000001404B7BC0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CFC0(void*);   // 0x0000000143E3CFC0
void* sub_0000000143E3E200(void*);   // 0x0000000143E3E200
void* sub_0000000143E3F370(void*, void*);   // 0x0000000143E3F370
void* sub_0000000143E41340(Object_143E41340*, Object_143E41340*, Object_143E41340*);   // 0x0000000143E41340
void* sub_0000000143E84E00(void*);   // 0x0000000143E84E00

// 0x0000000143E59720
void sub_0000000143E59720(Object_143E59720* pArg1)
{
    pArg1->n168 = (unsigned long long)sub_0000000143E84E00(&pArg1->n08) == 1 ? 0 : (pArg1->n168 + 1) % (unsigned long long)sub_0000000143E84E00(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n168 == (unsigned long long)pArg1->p160 || (pLocal4 = &pArg1->n08, sub_00000001404B7220((char*)sub_00000001404B65E0(pLocal4, (void*)pArg1->n168))))
    {
        void* pLocal5 = sub_0000000143E3E200(&pArg1->n08);
        void* pLocal6 = pArg1->p160;
        void* pLocal7 = sub_0000000143E3CFC0(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F370(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CFC0(&pArg1->n08);
        sub_0000000143E41340((Object_143E41340*)pLocal9, (Object_143E41340*)pLocal8, (Object_143E41340*)pLocal5);
        pArg1->p160 = 0;
        pArg1->n168 = (unsigned long long)sub_0000000143E84E00(&pArg1->n08);
        void* pLocal10 = sub_00000001404B78E0(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84E00(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_00000001404B6FC0(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_00000001404B7BC0(pLocal11, pLocal10);
    }
}
