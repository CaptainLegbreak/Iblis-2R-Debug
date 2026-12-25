// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140F9C0B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_000000014033A950_Object;
struct Object_141997210;
struct Object_141997210_1;
struct Object_141997210_2;
struct Object_141997210
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_141997210_1
{
    void* _unk0x00[2];
};
struct Object_141997210_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_141997210
{
    virtual void vf0(void*);
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001419977D0(void*);   // 0x00000001419977D0
void* sub_0000000141997810(void*);   // 0x0000000141997810
bool sub_0000000141997AD0(void*, void*);   // 0x0000000141997AD0
void* sub_0000000141997FF0(void*);   // 0x0000000141997FF0
void* sub_0000000141998060(void*);   // 0x0000000141998060
void* sub_0000000141998320(void*);   // 0x0000000141998320

// 0x0000000141997210
void sub_0000000141997210(Object_141997210* pArg1, void* event)
{
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\NGPAD\\Manager.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000141998320(&pArg1->n08), "m_handlers.size()", "ngpad::Manager does not have any handlers to broadcast the event to");
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\NGPAD\\Manager.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140F9C0B0(event, "event", "Manager received an empty event pointer");
    Object_141997210_1 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n08;
    Object_141997210_2* pLocal3 = (Object_141997210_2*)sub_0000000141997FF0(pLocal2);
    void* pLocal4 = sub_0000000141998060(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_141997210_2*)(&pLocal3->n08))
    {
        void* pLocal5 = pLocal3;
        if (sub_00000001419977D0(pLocal5))
        {
            void* pLocal6 = sub_0000000141997810(pLocal5);
            if (sub_0000000141997AD0(pLocal6, event))
            {
                void* pLocal7 = sub_0000000141997810(pLocal5);
                ((Interface_141997210*)pLocal7)->vf0(event);
            }
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
