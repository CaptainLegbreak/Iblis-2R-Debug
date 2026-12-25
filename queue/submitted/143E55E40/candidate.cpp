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
        return sub_0000000143E37320(&site, message, 0x9); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E3FEF0;
struct Object_143E55E40;
struct Object_143E55E40_1;
struct Object_143E55E40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    void* pA0;                              // 0xA0
    unsigned long long nA8;                 // 0xA8
};
struct Object_143E55E40_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140F9F180(void*, void*);   // 0x0000000140F9F180
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140FA0960(void*);   // 0x0000000140FA0960
int sub_0000000140FA0D70(void*);   // 0x0000000140FA0D70
bool sub_0000000140FA1850(void*);   // 0x0000000140FA1850
namespace Object_140397920_1 { 
void sub_0000000140FA2010(void*, void*);   // 0x0000000140FA2010
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CD60(void*);   // 0x0000000143E3CD60
void* sub_0000000143E3DFA0(void*);   // 0x0000000143E3DFA0
void* sub_0000000143E3EFE0(void*, void*);   // 0x0000000143E3EFE0
void* sub_0000000143E3FEF0(Object_143E3FEF0*, Object_143E3FEF0*, Object_143E3FEF0*);   // 0x0000000143E3FEF0
void* sub_0000000143E84BA0(void*);   // 0x0000000143E84BA0

// 0x0000000143E55E40
void sub_0000000143E55E40(Object_143E55E40* pArg1)
{
    pArg1->nA8 = (unsigned long long)sub_0000000143E84BA0(&pArg1->n08) == 1 ? 0 : (pArg1->nA8 + 1) % (unsigned long long)sub_0000000143E84BA0(&pArg1->n08);
    void* pLocal4;
    if (pArg1->nA8 == (unsigned long long)pArg1->pA0 || (pLocal4 = &pArg1->n08, sub_0000000140FA0D70((char*)sub_0000000140F9F180(pLocal4, (void*)pArg1->nA8))))
    {
        void* pLocal5 = sub_0000000143E3DFA0(&pArg1->n08);
        void* pLocal6 = pArg1->pA0;
        void* pLocal7 = sub_0000000143E3CD60(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3EFE0(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CD60(&pArg1->n08);
        sub_0000000143E3FEF0((Object_143E3FEF0*)pLocal9, (Object_143E3FEF0*)pLocal8, (Object_143E3FEF0*)pLocal5);
        pArg1->pA0 = 0;
        pArg1->nA8 = (unsigned long long)sub_0000000143E84BA0(&pArg1->n08);
        void* pLocal10 = sub_0000000140FA1850(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84BA0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000140FA0960(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000140FA2010(pLocal11, pLocal10);
    }
}
