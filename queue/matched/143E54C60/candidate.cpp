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
struct Element_140357180;
struct Object_143E3F890;
struct Object_143E54C60;
struct Object_143E54C60_1;
struct Object_143E54C60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x297];
    void* p2A0;                         // 0x2A0
    Object_143E54C60_1* p2A8;           // 0x2A8
};
struct Object_143E54C60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Vector_140357180
{
    Element_140357180& operator[](unsigned long long);   // 0x0000000140357180
    void* _unk0x00[1];
};
struct Object_140362D70_1
{
    void sub_0000000140364950(void*);   // 0x0000000140364950
    void* _unk0x00[1];
};
void AddMessage(void*);   // 0x000000014035CC90
int sub_000000014035E0D0(char*);   // 0x000000014035E0D0
bool empty(void*);   // 0x00000001403629F0
void* sub_0000000143E3CCA0(void*);   // 0x0000000143E3CCA0
void* sub_0000000143E3DEE0(void*);   // 0x0000000143E3DEE0
void* sub_0000000143E3EEC0(void*, void*);   // 0x0000000143E3EEC0
void* sub_0000000143E3F890(Object_143E3F890*, Object_143E3F890*, Object_143E3F890*);   // 0x0000000143E3F890
unsigned long long sub_0000000143E84AE0(void*);   // 0x0000000143E84AE0

// 0x0000000143E54C60
void sub_0000000143E54C60(Object_143E54C60* pArg1)
{
    pArg1->p2A8 = sub_0000000143E84AE0(&pArg1->n08) == 1 ? 0 : (Object_143E54C60_1*)((unsigned long long)(&pArg1->p2A8->n01) % sub_0000000143E84AE0(&pArg1->n08));
    void* pLocal1;
    if (pArg1->p2A8 == pArg1->p2A0 || (pLocal1 = &pArg1->n08, sub_000000014035E0D0((char*)&((Vector_140357180*)pLocal1)->operator[]((unsigned long long)pArg1->p2A8))))
    {
        void* pLocal2 = sub_0000000143E3DEE0(&pArg1->n08);
        void* pLocal3 = pArg1->p2A0;
        void* pLocal4 = sub_0000000143E3CCA0(&pArg1->n08);
        void* pLocal5 = sub_0000000143E3EEC0(pLocal4, pLocal3);
        void* pLocal6 = sub_0000000143E3CCA0(&pArg1->n08);
        sub_0000000143E3F890((Object_143E3F890*)pLocal6, (Object_143E3F890*)pLocal5, (Object_143E3F890*)pLocal2);
        pArg1->p2A0 = 0;
        pArg1->p2A8 = (Object_143E54C60_1*)sub_0000000143E84AE0(&pArg1->n08);
        void* pLocal7 = empty(&pArg1->n08) ? (void*)1 : (void*)(sub_0000000143E84AE0(&pArg1->n08) << 1);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
        D2_ASSERT_TEXT_MESSAGE(pLocal7 > (void*)0, "newQueueSize > 0", "The message queue for telemetry event %d must be not be resized to a length of 0", 36ull);
        if (!pLocal7)
        {
            AddMessage(pArg1);
            return;
        }
        void* pLocal8 = &pArg1->n08;
        ((Object_140362D70_1*)pLocal8)->sub_0000000140364950(pLocal7);
    }
}
