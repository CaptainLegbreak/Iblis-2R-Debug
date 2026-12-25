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
        return sub_0000000143E37320(&site, message, 0x22); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E408A0;
struct Object_143E57940;
struct Object_143E57940_1;
struct Object_143E57940
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x217];
    void* p220;                              // 0x220
    unsigned long long n228;                 // 0x228
};
struct Object_143E57940_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140505440(void*, void*);   // 0x0000000140505440
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140506EE0(void*);   // 0x0000000140506EE0
int sub_00000001405071E0(void*);   // 0x00000001405071E0
bool sub_0000000140509250(void*);   // 0x0000000140509250
namespace Object_140397920_1 { 
void sub_000000014050A210(void*, void*);   // 0x000000014050A210
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000143E3CE80(void*);   // 0x0000000143E3CE80
void* sub_0000000143E3E0C0(void*);   // 0x0000000143E3E0C0
void* sub_0000000143E3F190(void*, void*);   // 0x0000000143E3F190
void* sub_0000000143E408A0(Object_143E408A0*, Object_143E408A0*, Object_143E408A0*);   // 0x0000000143E408A0
void* sub_0000000143E84CC0(void*);   // 0x0000000143E84CC0

// 0x0000000143E57940
void sub_0000000143E57940(Object_143E57940* pArg1)
{
    pArg1->n228 = (unsigned long long)sub_0000000143E84CC0(&pArg1->n08) == 1 ? 0 : (pArg1->n228 + 1) % (unsigned long long)sub_0000000143E84CC0(&pArg1->n08);
    void* pLocal4;
    if (pArg1->n228 == (unsigned long long)pArg1->p220 || (pLocal4 = &pArg1->n08, sub_00000001405071E0((char*)sub_0000000140505440(pLocal4, (void*)pArg1->n228))))
    {
        void* pLocal5 = sub_0000000143E3E0C0(&pArg1->n08);
        void* pLocal6 = pArg1->p220;
        void* pLocal7 = sub_0000000143E3CE80(&pArg1->n08);
        void* pLocal8 = sub_0000000143E3F190(pLocal7, pLocal6);
        void* pLocal9 = sub_0000000143E3CE80(&pArg1->n08);
        sub_0000000143E408A0((Object_143E408A0*)pLocal9, (Object_143E408A0*)pLocal8, (Object_143E408A0*)pLocal5);
        pArg1->p220 = 0;
        pArg1->n228 = (unsigned long long)sub_0000000143E84CC0(&pArg1->n08);
        void* pLocal10 = sub_0000000140509250(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84CC0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal10 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal10)
        {
            sub_0000000140506EE0(pArg1);
            return;
        }
        void* pLocal11 = &pArg1->n08;
        Object_140397920_1::sub_000000014050A210(pLocal11, pLocal10);
    }
}
