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
        return sub_0000000143E37320(&site, message, 0x16); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E40790;
struct Object_143E57640;
struct Object_143E57640_1;
struct Object_143E57640
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x257];
    void* p260;                              // 0x260
    unsigned long long n268;                 // 0x268
};
struct Object_143E57640_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_00000001404C8900(void*, void*);   // 0x00000001404C8900
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001404CA040(void*);   // 0x00000001404CA040
int sub_00000001404CA5D0(void*);   // 0x00000001404CA5D0
bool sub_00000001404CC770(void*);   // 0x00000001404CC770
namespace Object_140397920_1 { 
void sub_00000001404CDA20(void*, void*);   // 0x00000001404CDA20
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CE60(void*);   // 0x0000000143E3CE60
void* sub_0000000143E3E0A0(void*);   // 0x0000000143E3E0A0
void* sub_0000000143E3F160(void*, void*);   // 0x0000000143E3F160
void* sub_0000000143E40790(Object_143E40790*, Object_143E40790*, Object_143E40790*);   // 0x0000000143E40790
void* sub_0000000143E84CA0(void*);   // 0x0000000143E84CA0

// 0x0000000143E57640
void sub_0000000143E57640(Object_143E57640* pArg1)
{
    pArg1->n268 = (unsigned long long)sub_0000000143E84CA0(&pArg1->n08) == 1 ? 0 : (pArg1->n268 + 1) % (unsigned long long)sub_0000000143E84CA0(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n268 == (unsigned long long)pArg1->p260 || (pLocal4 = &pArg1->n08, sub_00000001404CA5D0((char*)sub_00000001404C8900(pLocal4, (void*)pArg1->n268))))
    {
        void* pLocal5 = sub_0000000143E3E0A0(&pArg1->n08);
        void* pLocal6 = pArg1->p260;
        void* pLocal7 = sub_0000000143E3CE60(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F160(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CE60(&pArg1->n08);
        sub_0000000143E40790((Object_143E40790*)pLocal9, (Object_143E40790*)pLocal8, (Object_143E40790*)pLocal5);
        pArg1->p260 = 0;
        pArg1->n268 = (unsigned long long)sub_0000000143E84CA0(&pArg1->n08);
        void* pLocal10 = sub_00000001404CC770(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84CA0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_00000001404CA040(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_00000001404CDA20(pLocal11, pLocal10);
    }
}
