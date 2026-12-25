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
struct Element_140357420;
struct Object_14035CE10;
struct Object_143E5BA80;
struct Object_143E5BA80_1;
struct Object_143E5BA80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x197];
    void* p1A0;                         // 0x1A0
    Object_143E5BA80_1* p1A8;           // 0x1A8
};
struct Object_143E5BA80_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Vector_140357420
{
    Element_140357420& operator[](unsigned long long);   // 0x0000000140357420
    void* _unk0x00[1];
};
struct Object_140363330_1
{
    void sub_0000000140365030(void*);   // 0x0000000140365030
    void* _unk0x00[1];
};
void sub_000000014035CE10(Object_14035CE10*);   // 0x000000014035CE10
int sub_000000014035E190(char*);   // 0x000000014035E190
bool empty(void*);   // 0x0000000140362B70
void* sub_0000000143E3D140(void*);   // 0x0000000143E3D140
void* sub_0000000143E3E380(void*);   // 0x0000000143E3E380
void* sub_0000000143E3F5B0(void*, void*);   // 0x0000000143E3F5B0
void sub_0000000143E42010(void*, void*, void*);   // 0x0000000143E42010
unsigned long long sub_0000000143E84F80(void*);   // 0x0000000143E84F80

// 0x0000000143E5BA80
void sub_0000000143E5BA80(Object_143E5BA80* pArg1)
{
    pArg1->p1A8 = sub_0000000143E84F80(&pArg1->n08) == 1 ? 0 : (Object_143E5BA80_1*)((unsigned long long)(&pArg1->p1A8->n01) % sub_0000000143E84F80(&pArg1->n08));
    void* pLocal1;
    if (pArg1->p1A8 == pArg1->p1A0 || (pLocal1 = &pArg1->n08, sub_000000014035E190((char*)&((Vector_140357420*)pLocal1)->operator[]((unsigned long long)pArg1->p1A8))))
    {
        void* pLocal2 = sub_0000000143E3E380(&pArg1->n08);
        void* pLocal3 = pArg1->p1A0;
        void* pLocal4 = sub_0000000143E3D140(&pArg1->n08);
        void* pLocal5 = sub_0000000143E3F5B0(pLocal4, pLocal3);
        void* pLocal6 = sub_0000000143E3D140(&pArg1->n08);
        sub_0000000143E42010(pLocal6, pLocal5, pLocal2);
        pArg1->p1A0 = 0;
        pArg1->p1A8 = (Object_143E5BA80_1*)sub_0000000143E84F80(&pArg1->n08);
        void* pLocal7 = empty(&pArg1->n08) ? (void*)1 : (void*)(sub_0000000143E84F80(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal7 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0", 4ull);
        if (!pLocal7)
        {
            sub_000000014035CE10((Object_14035CE10*)pArg1);
            return;
        }
        void* pLocal8 = &pArg1->n08;
        ((Object_140363330_1*)pLocal8)->sub_0000000140365030(pLocal7);
    }
}
