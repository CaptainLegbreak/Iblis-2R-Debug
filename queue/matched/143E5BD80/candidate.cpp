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
        return sub_0000000143E37320(&site, message, 0x15); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E42120;
struct Object_143E5BD80;
struct Object_143E5BD80_1;
struct Object_143E5BD80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x357];
    void* p360;                              // 0x360
    unsigned long long n368;                 // 0x368
};
struct Object_143E5BD80_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E4C5C0(void*, void*);   // 0x0000000143E4C5C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E6F350(void*);   // 0x0000000143E6F350
int sub_0000000143E70BC0(void*);   // 0x0000000143E70BC0
bool sub_0000000143E7CFD0(void*);   // 0x0000000143E7CFD0
namespace Object_140397920_1 { 
void sub_0000000143E82A20(void*, void*);   // 0x0000000143E82A20
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3D160(void*);   // 0x0000000143E3D160
void* sub_0000000143E3E3A0(void*);   // 0x0000000143E3E3A0
void* sub_0000000143E3F5E0(void*, void*);   // 0x0000000143E3F5E0
void* sub_0000000143E42120(Object_143E42120*, Object_143E42120*, Object_143E42120*);   // 0x0000000143E42120
void* sub_0000000143E84FA0(void*);   // 0x0000000143E84FA0

// 0x0000000143E5BD80
void sub_0000000143E5BD80(Object_143E5BD80* pArg1)
{
    pArg1->n368 = (unsigned long long)sub_0000000143E84FA0(&pArg1->n08) == 1 ? 0 : (pArg1->n368 + 1) % (unsigned long long)sub_0000000143E84FA0(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n368 == (unsigned long long)pArg1->p360 || (pLocal4 = &pArg1->n08, sub_0000000143E70BC0((char*)sub_0000000143E4C5C0(pLocal4, (void*)pArg1->n368))))
    {
        void* pLocal5 = sub_0000000143E3E3A0(&pArg1->n08);
        void* pLocal6 = pArg1->p360;
        void* pLocal7 = sub_0000000143E3D160(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F5E0(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3D160(&pArg1->n08);
        sub_0000000143E42120((Object_143E42120*)pLocal9, (Object_143E42120*)pLocal8, (Object_143E42120*)pLocal5);
        pArg1->p360 = 0;
        pArg1->n368 = (unsigned long long)sub_0000000143E84FA0(&pArg1->n08);
        void* pLocal10 = sub_0000000143E7CFD0(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84FA0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000143E6F350(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000143E82A20(pLocal11, pLocal10);
    }
}
