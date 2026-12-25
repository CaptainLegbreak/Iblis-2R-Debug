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
        return sub_0000000143E37320(&site, message, 0x23); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E42340;
struct Object_143E5C380;
struct Object_143E5C380_1;
struct Object_143E5C380
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xC7];
    void* pD0;                              // 0xD0
    unsigned long long nD8;                 // 0xD8
};
struct Object_143E5C380_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E4C6A0(void*, void*);   // 0x0000000143E4C6A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E6F3D0(void*);   // 0x0000000143E6F3D0
int sub_0000000143E70C00(void*);   // 0x0000000143E70C00
bool sub_0000000143E7D050(void*);   // 0x0000000143E7D050
namespace Object_140397920_1 { 
void sub_0000000143E82C60(void*, void*);   // 0x0000000143E82C60
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3D1A0(void*);   // 0x0000000143E3D1A0
void* sub_0000000143E3E3E0(void*);   // 0x0000000143E3E3E0
void* sub_0000000143E3F640(void*, void*);   // 0x0000000143E3F640
void* sub_0000000143E42340(Object_143E42340*, Object_143E42340*, Object_143E42340*);   // 0x0000000143E42340
void* sub_0000000143E84FE0(void*);   // 0x0000000143E84FE0

// 0x0000000143E5C380
void sub_0000000143E5C380(Object_143E5C380* pArg1)
{
    pArg1->nD8 = (unsigned long long)sub_0000000143E84FE0(&pArg1->n08) == 1 ? 0 : (pArg1->nD8 + 1) % (unsigned long long)sub_0000000143E84FE0(&pArg1->n08);
    void* pLocal4;
    if (pArg1->nD8 == (unsigned long long)pArg1->pD0 || (pLocal4 = &pArg1->n08, sub_0000000143E70C00((char*)sub_0000000143E4C6A0(pLocal4, (void*)pArg1->nD8))))
    {
        void* pLocal5 = sub_0000000143E3E3E0(&pArg1->n08);
        void* pLocal6 = pArg1->pD0;
        void* pLocal7 = sub_0000000143E3D1A0(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F640(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3D1A0(&pArg1->n08);
        sub_0000000143E42340((Object_143E42340*)pLocal9, (Object_143E42340*)pLocal8, (Object_143E42340*)pLocal5);
        pArg1->pD0 = 0;
        pArg1->nD8 = (unsigned long long)sub_0000000143E84FE0(&pArg1->n08);
        void* pLocal10 = sub_0000000143E7D050(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84FE0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000143E6F3D0(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000143E82C60(pLocal11, pLocal10);
    }
}
