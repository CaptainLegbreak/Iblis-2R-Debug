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
        return sub_0000000143E37320(&site, message, 11ull); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Element_140388190;
struct Object_143E3F670;
struct Object_143E54660;
struct Object_143E54660_1;
struct Object_143E54660
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7F];
    void* p88;                          // 0x88
    Object_143E54660_1* p90;            // 0x90
};
struct Object_143E54660_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Vector_140388190
{
    Element_140388190& operator[](unsigned long long);   // 0x0000000140388190
    void* _unk0x00[1];
};
struct Object_140397920_1
{
    void sub_0000000140399AE0(void*);   // 0x0000000140399AE0
    void* _unk0x00[1];
};
void AddMessage(void*);   // 0x000000014038EDE0
int sub_000000014038FE90(char*);   // 0x000000014038FE90
bool empty(void*);   // 0x0000000140397610
void* sub_0000000143E3CC60(void*);   // 0x0000000143E3CC60
void* sub_0000000143E3DEA0(void*);   // 0x0000000143E3DEA0
void* sub_0000000143E3EE60(void*, void*);   // 0x0000000143E3EE60
void* sub_0000000143E3F670(Object_143E3F670*, Object_143E3F670*, Object_143E3F670*);   // 0x0000000143E3F670
unsigned long long sub_0000000143E84AA0(void*);   // 0x0000000143E84AA0

// 0x0000000143E54660
void sub_0000000143E54660(Object_143E54660* pArg1)
{
    pArg1->p90 = sub_0000000143E84AA0(&pArg1->n08) == 1 ? 0 : (Object_143E54660_1*)((unsigned long long)(&pArg1->p90->n01) % sub_0000000143E84AA0(&pArg1->n08));
    void* pLocal1;
    if (pArg1->p90 == pArg1->p88 || (pLocal1 = &pArg1->n08, sub_000000014038FE90((char*)&((Vector_140388190*)pLocal1)->operator[]((unsigned long long)pArg1->p90))))
    {
        void* pLocal2 = sub_0000000143E3DEA0(&pArg1->n08);
        void* pLocal3 = pArg1->p88;
        void* pLocal4 = sub_0000000143E3CC60(&pArg1->n08);
        void* pLocal5 = sub_0000000143E3EE60(pLocal4, pLocal3);
        void* pLocal6 = sub_0000000143E3CC60(&pArg1->n08);
        sub_0000000143E3F670((Object_143E3F670*)pLocal6, (Object_143E3F670*)pLocal5, (Object_143E3F670*)pLocal2);
        pArg1->p88 = 0;
        pArg1->p90 = (Object_143E54660_1*)sub_0000000143E84AA0(&pArg1->n08);
        void* pLocal7 = empty(&pArg1->n08) ? (void*)1 : (void*)(sub_0000000143E84AA0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal7 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0");
        if (!pLocal7)
        {
            AddMessage(pArg1);
            return;
        }
        void* pLocal8 = &pArg1->n08;
        ((Object_140397920_1*)pLocal8)->sub_0000000140399AE0(pLocal7);
    }
}
