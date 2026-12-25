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
        return sub_0000000143E37320(&site, message, 0x5); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E41670;
struct Object_143E5A000;
struct Object_143E5A000_1;
struct Object_143E5A000
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    void* p68;                              // 0x68
    unsigned long long n70;                 // 0x70
};
struct Object_143E5A000_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_000000014040E530(void*, void*);   // 0x000000014040E530
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014040F200(void*);   // 0x000000014040F200
int sub_000000014040F3D0(void*);   // 0x000000014040F3D0
bool sub_0000000140410690(void*);   // 0x0000000140410690
namespace Object_140397920_1 { 
void sub_0000000140410F30(void*, void*);   // 0x0000000140410F30
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3D020(void*);   // 0x0000000143E3D020
void* sub_0000000143E3E260(void*);   // 0x0000000143E3E260
void* sub_0000000143E3F400(void*, void*);   // 0x0000000143E3F400
void* sub_0000000143E41670(Object_143E41670*, Object_143E41670*, Object_143E41670*);   // 0x0000000143E41670
void* sub_0000000143E84E60(void*);   // 0x0000000143E84E60

// 0x0000000143E5A000
void sub_0000000143E5A000(Object_143E5A000* pArg1)
{
    pArg1->n70 = (unsigned long long)sub_0000000143E84E60(&pArg1->n08) == 1 ? 0 : (pArg1->n70 + 1) % (unsigned long long)sub_0000000143E84E60(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n70 == (unsigned long long)pArg1->p68 || (pLocal4 = &pArg1->n08, sub_000000014040F3D0((char*)sub_000000014040E530(pLocal4, (void*)pArg1->n70))))
    {
        void* pLocal5 = sub_0000000143E3E260(&pArg1->n08);
        void* pLocal6 = pArg1->p68;
        void* pLocal7 = sub_0000000143E3D020(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F400(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3D020(&pArg1->n08);
        sub_0000000143E41670((Object_143E41670*)pLocal9, (Object_143E41670*)pLocal8, (Object_143E41670*)pLocal5);
        pArg1->p68 = 0;
        pArg1->n70 = (unsigned long long)sub_0000000143E84E60(&pArg1->n08);
        void* pLocal10 = sub_0000000140410690(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84E60(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_000000014040F200(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000140410F30(pLocal11, pLocal10);
    }
}
