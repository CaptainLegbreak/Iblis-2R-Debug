// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143E37320(D2AssertSite*, const char*, const unsigned long long&);   // 0x0000000143E37320
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message, value) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143E37320(&site, message, value); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Element_140388270;
struct Object_143E40680;
struct Object_143E57340;
struct Object_143E57340_1;
struct Object_143E57340
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77];
    void* p80;                          // 0x80
    Object_143E57340_1* p88;            // 0x88
};
struct Object_143E57340_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Vector_140388270
{
    Element_140388270& operator[](unsigned long long);   // 0x0000000140388270
    void* _unk0x00[1];
};
struct Object_140397B00_1
{
    void sub_0000000140399D20(void*);   // 0x0000000140399D20
    void* _unk0x00[1];
};
void AddMessage(void*);   // 0x000000014038EE60
int sub_000000014038FED0(char*);   // 0x000000014038FED0
bool empty(void*);   // 0x0000000140397690
void* sub_0000000143E3CE40(void*);   // 0x0000000143E3CE40
void* sub_0000000143E3E080(void*);   // 0x0000000143E3E080
void* sub_0000000143E3F130(void*, void*);   // 0x0000000143E3F130
void* sub_0000000143E40680(Object_143E40680*, Object_143E40680*, Object_143E40680*);   // 0x0000000143E40680
void* sub_0000000143E84C80(void*);   // 0x0000000143E84C80

// 0x0000000143E57340
void sub_0000000143E57340(Object_143E57340* pArg1)
{
    pArg1->p88 = sub_0000000143E84C80(&pArg1->n08) == (void*)1 ? 0 : (Object_143E57340_1*)((unsigned long long)(&pArg1->p88->n01) % (unsigned long long)sub_0000000143E84C80(&pArg1->n08));
    void* pLocal1;
    if (pArg1->p88 == pArg1->p80 || (pLocal1 = &pArg1->n08, sub_000000014038FED0((char*)&((Vector_140388270*)pLocal1)->operator[]((unsigned long long)pArg1->p88))))
    {
        void* pLocal2 = sub_0000000143E3E080(&pArg1->n08);
        void* pLocal3 = pArg1->p80;
        void* pLocal4 = sub_0000000143E3CE40(&pArg1->n08);
        void* pLocal5 = sub_0000000143E3F130(pLocal4, pLocal3);
        void* pLocal6 = sub_0000000143E3CE40(&pArg1->n08);
        sub_0000000143E40680((Object_143E40680*)pLocal6, (Object_143E40680*)pLocal5, (Object_143E40680*)pLocal2);
        pArg1->p80 = 0;
        pArg1->p88 = (Object_143E57340_1*)sub_0000000143E84C80(&pArg1->n08);
        void* pLocal7 = empty(&pArg1->n08) ? (void*)1 : (void*)((long long)sub_0000000143E84C80(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal7 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0", 15ull);
        if (!pLocal7)
        {
            AddMessage(pArg1);
            return;
        }
        void* pLocal8 = &pArg1->n08;
        ((Object_140397B00_1*)pLocal8)->sub_0000000140399D20(pLocal7);
    }
}
