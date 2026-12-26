// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143E37320(D2AssertSite*, const char*, const unsigned long long&);   // 0x0000000143E37320
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message "\0static_cast<size_t>(EventType)", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143E37320(&site, message, 37ull); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Element_140357110;
struct Object_14035CC50;
struct Object_143E3F780;
struct Object_143E54960;
struct Object_143E54960_1;
struct Object_143E54960
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x247];
    void* p250;                         // 0x250
    Object_143E54960_1* p258;           // 0x258
};
struct Object_143E54960_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Vector_140357110
{
    Element_140357110& operator[](unsigned long long);   // 0x0000000140357110
    void* _unk0x00[1];
};
struct Object_140362C80_1
{
    void sub_0000000140364830(void*);   // 0x0000000140364830
    void* _unk0x00[1];
};
void sub_000000014035CC50(Object_14035CC50*);   // 0x000000014035CC50
int sub_000000014035E0B0(char*);   // 0x000000014035E0B0
bool empty(void*);   // 0x00000001403629B0
void* sub_0000000143E3CC80(void*);   // 0x0000000143E3CC80
void* sub_0000000143E3DEC0(void*);   // 0x0000000143E3DEC0
void* sub_0000000143E3EE90(void*, void*);   // 0x0000000143E3EE90
void* sub_0000000143E3F780(Object_143E3F780*, Object_143E3F780*, Object_143E3F780*);   // 0x0000000143E3F780
void* sub_0000000143E84AC0(void*);   // 0x0000000143E84AC0

// 0x0000000143E54960
void sub_0000000143E54960(Object_143E54960* pArg1)
{
    pArg1->p258 = sub_0000000143E84AC0(&pArg1->n08) == (void*)1 ? 0 : (Object_143E54960_1*)((unsigned long long)(&pArg1->p258->n01) % (unsigned long long)sub_0000000143E84AC0(&pArg1->n08));
    void* pLocal1;
    if (pArg1->p258 == pArg1->p250 || (pLocal1 = &pArg1->n08, sub_000000014035E0B0((char*)&((Vector_140357110*)pLocal1)->operator[]((unsigned long long)pArg1->p258))))
    {
        void* pLocal2 = sub_0000000143E3DEC0(&pArg1->n08);
        void* pLocal3 = pArg1->p250;
        void* pLocal4 = sub_0000000143E3CC80(&pArg1->n08);
        void* pLocal5 = sub_0000000143E3EE90(pLocal4, pLocal3);
        void* pLocal6 = sub_0000000143E3CC80(&pArg1->n08);
        sub_0000000143E3F780((Object_143E3F780*)pLocal6, (Object_143E3F780*)pLocal5, (Object_143E3F780*)pLocal2);
        pArg1->p250 = 0;
        pArg1->p258 = (Object_143E54960_1*)sub_0000000143E84AC0(&pArg1->n08);
        void* pLocal7 = empty(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84AC0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal7 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal7)
        {
            sub_000000014035CC50((Object_14035CC50*)pArg1);
            return;
        }
        void* pLocal8 = &pArg1->n08;
        ((Object_140362C80_1*)pLocal8)->sub_0000000140364830(pLocal7);
    }
}
