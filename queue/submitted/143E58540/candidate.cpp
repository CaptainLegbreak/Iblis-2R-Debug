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
        return sub_0000000143E37320(&site, message, 0x1D); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E40CE0;
struct Object_143E58540;
struct Object_143E58540_1;
struct Object_143E58540
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF7];
    void* p100;                              // 0x100
    unsigned long long n108;                 // 0x108
};
struct Object_143E58540_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E4C1D0(void*, void*);   // 0x0000000143E4C1D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E6F110(void*);   // 0x0000000143E6F110
int sub_0000000143E70AA0(void*);   // 0x0000000143E70AA0
bool sub_0000000143E7CD90(void*);   // 0x0000000143E7CD90
namespace Object_140397920_1 { 
void sub_0000000143E81FF0(void*, void*);   // 0x0000000143E81FF0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CF00(void*);   // 0x0000000143E3CF00
void* sub_0000000143E3E140(void*);   // 0x0000000143E3E140
void* sub_0000000143E3F250(void*, void*);   // 0x0000000143E3F250
void* sub_0000000143E40CE0(Object_143E40CE0*, Object_143E40CE0*, Object_143E40CE0*);   // 0x0000000143E40CE0
void* sub_0000000143E84D40(void*);   // 0x0000000143E84D40

// 0x0000000143E58540
void sub_0000000143E58540(Object_143E58540* pArg1)
{
    pArg1->n108 = (unsigned long long)sub_0000000143E84D40(&pArg1->n08) == 1 ? 0 : (pArg1->n108 + 1) % (unsigned long long)sub_0000000143E84D40(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n108 == (unsigned long long)pArg1->p100 || (pLocal4 = &pArg1->n08, sub_0000000143E70AA0((char*)sub_0000000143E4C1D0(pLocal4, (void*)pArg1->n108))))
    {
        void* pLocal5 = sub_0000000143E3E140(&pArg1->n08);
        void* pLocal6 = pArg1->p100;
        void* pLocal7 = sub_0000000143E3CF00(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F250(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CF00(&pArg1->n08);
        sub_0000000143E40CE0((Object_143E40CE0*)pLocal9, (Object_143E40CE0*)pLocal8, (Object_143E40CE0*)pLocal5);
        pArg1->p100 = 0;
        pArg1->n108 = (unsigned long long)sub_0000000143E84D40(&pArg1->n08);
        void* pLocal10 = sub_0000000143E7CD90(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84D40(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000143E6F110(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_0000000143E81FF0(pLocal11, pLocal10);
    }
}
