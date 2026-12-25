// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140500B60(D2AssertSite*, const char*, ...);   // 0x0000000140500B60
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140500B60(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140534B10;
struct Object_14073B180_1;
struct Object_14073B6D0;
struct Object_14073B7D0;
struct Object_14073B7F0;
struct Object_1407385D0;
struct Object_1407385D0_1;
struct Object_1407385D0_2;
struct Object_1407385D0_3;
struct Object_1407385D0
{
    void* p00;                          // 0x00
};
struct Object_1407385D0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x40];
    void* p60;                          // 0x60
    char _unk0x68[0x20];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
};
struct Object_1407385D0_2
{
    long long _unk0x00[1];
};
struct Object_1407385D0_3
{
    void* p00;                          // 0x00
};

extern int g_000000014997C8CC;   // 0x000000014997C8CC
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
bool sub_0000000140739890(void*, void*);   // 0x0000000140739890
void* sub_000000014073B180(Object_14073B180_1*);   // 0x000000014073B180
void* sub_000000014073B6D0(Object_14073B6D0*);   // 0x000000014073B6D0
float sub_000000014073B7D0(Object_14073B7D0*);   // 0x000000014073B7D0
float sub_000000014073B7F0(Object_14073B7F0*);   // 0x000000014073B7F0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_000000014158F810();   // 0x000000014158F810

// 0x00000001407385D0
bool sub_00000001407385D0(Object_1407385D0_1* pArg1, void* pArg2, Object_1407385D0* pArg3, Object_1407385D0_3* pArg4)
{
    switch (g_000000014997C8CC)
    {
    case 0:
        return false;
    case 1:
    {
        *(Object_1407385D0_2*)&pArg3->p00 = *(Object_1407385D0_2*)&pArg1->p18;
        void* pLocal1 = sub_0000000140534B10((Object_140534B10*)(&pArg1->nA0));
        pArg4->p00 = pLocal1;
        return sub_00000001405349A0(&pArg1->nA0);
    }
    case 2:
    {
        *(Object_1407385D0_2*)&pArg3->p00 = *(Object_1407385D0_2*)&pArg1->p18;
        void* pLocal2 = sub_0000000140534B10((Object_140534B10*)(&pArg1->nA8));
        pArg4->p00 = pLocal2;
        return sub_00000001405349A0(&pArg1->nA8);
    }
    case 3:
    {
        void* pLocal3 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
        if (sub_0000000140739890(pArg1->p90, pArg1->p98))
        {
            void* pLocal4 = sub_000000014037A6E0(pArg2, pArg1->p98);
            if (sub_000000014073C1A0((long long)pLocal4) <= sub_000000014073B7D0((Object_14073B7D0*)pLocal3))
            {
                void* pLocal6 = sub_000000014037A6E0(pArg2, pArg1->p10);
                float fLocal7 = sub_000000014073C1A0((long long)pLocal6);
                if (fLocal7 >= sub_000000014073B7F0((Object_14073B7F0*)pLocal3) && !sub_00000001405349A0(&pArg1->nA0))
                {
                    *(Object_1407385D0_2*)&pArg3->p00 = *(Object_1407385D0_2*)&pArg1->p60;
                    void* pLocal8 = sub_0000000140534B10((Object_140534B10*)(&pArg1->n88));
                    void* pLocal9 = sub_000000014073B180((Object_14073B180_1*)(&pLocal8));
                    pArg4->p00 = pLocal9;
                    return true;
                }
            }
        }
        return false;
    }
    default:
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerCursorManager.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown CursorMode");
        return false;
        return false;
    }
}
