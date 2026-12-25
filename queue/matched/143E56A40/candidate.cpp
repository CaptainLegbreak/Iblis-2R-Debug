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
struct Element_140357340;
struct Object_14035CD90;
struct Object_14035E150;
struct Object_143E40330;
struct Object_143E56A40;
struct Object_143E56A40_1;
struct Object_143E56A40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9F];
    void* pA8;                          // 0xA8
    Object_143E56A40_1* pB0;            // 0xB0
};
struct Object_143E56A40_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Vector_140357340
{
    Element_140357340& operator[](unsigned long long);   // 0x0000000140357340
    void* _unk0x00[1];
};
struct Object_140363130_1
{
    void sub_0000000140364DD0(void*);   // 0x0000000140364DD0
    void* _unk0x00[1];
};
void sub_000000014035CD90(Object_14035CD90*);   // 0x000000014035CD90
int sub_000000014035E150(Object_14035E150*);   // 0x000000014035E150
bool empty(void*);   // 0x0000000140362AF0
void* sub_0000000143E3CDE0(void*);   // 0x0000000143E3CDE0
void* sub_0000000143E3E020(void*);   // 0x0000000143E3E020
void* sub_0000000143E3F0A0(void*, void*);   // 0x0000000143E3F0A0
void* sub_0000000143E40330(Object_143E40330*, Object_143E40330*, Object_143E40330*);   // 0x0000000143E40330
unsigned long long sub_0000000143E84C20(void*);   // 0x0000000143E84C20

// 0x0000000143E56A40
void sub_0000000143E56A40(Object_143E56A40* pArg1)
{
    pArg1->pB0 = sub_0000000143E84C20(&pArg1->n08) == 1 ? 0 : (Object_143E56A40_1*)((unsigned long long)(&pArg1->pB0->n01) % sub_0000000143E84C20(&pArg1->n08));
    void* pLocal1;
    if (pArg1->pB0 == pArg1->pA8 || (pLocal1 = &pArg1->n08, sub_000000014035E150((Object_14035E150*)&((Vector_140357340*)pLocal1)->operator[]((unsigned long long)pArg1->pB0))))
    {
        void* pLocal2 = sub_0000000143E3E020(&pArg1->n08);
        void* pLocal3 = pArg1->pA8;
        void* pLocal4 = sub_0000000143E3CDE0(&pArg1->n08);
        void* pLocal5 = sub_0000000143E3F0A0(pLocal4, pLocal3);
        void* pLocal6 = sub_0000000143E3CDE0(&pArg1->n08);
        sub_0000000143E40330((Object_143E40330*)pLocal6, (Object_143E40330*)pLocal5, (Object_143E40330*)pLocal2);
        pArg1->pA8 = 0;
        pArg1->pB0 = (Object_143E56A40_1*)sub_0000000143E84C20(&pArg1->n08);
        void* pLocal7 = empty(&pArg1->n08) ? (void*)1 : (void*)(sub_0000000143E84C20(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal7 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0", 1ull);
        if (!pLocal7)
        {
            sub_000000014035CD90((Object_14035CD90*)pArg1);
            return;
        }
        void* pLocal8 = &pArg1->n08;
        ((Object_140363130_1*)pLocal8)->sub_0000000140364DD0(pLocal7);
    }
}
