// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct UNIT;
struct Object_140892BD0;
struct Object_140892BD0_1;
struct Object_140892BD0_2;
struct Object_140892BD0
{
    void* _unk0x00[2];
};
struct Object_140892BD0_1
{
    void* _unk0x00[5];
};
struct Object_140892BD0_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_140892BD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

extern unsigned char g_0000000145CA1D57;   // 0x0000000145CA1D57
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014054C740(void*);   // 0x000000014054C740
namespace InventoryItemManager { 
void* GetItemInCursor();   // 0x000000014054CA80
}
void* sub_000000014054CB00(void*, unsigned char);   // 0x000000014054CB00
bool sub_0000000140551310(void*, void*, unsigned char, unsigned char, unsigned char, void*);   // 0x0000000140551310
void* sub_000000014055D020(void*, unsigned char);   // 0x000000014055D020
bool sub_00000001406984E0(void*);   // 0x00000001406984E0
void* sub_0000000140893380(void*, unsigned char);   // 0x0000000140893380
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140892BD0
void sub_0000000140892BD0(void* pArg1, void* pArg2, unsigned char nArg3)
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueSocketWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Interface_140892BD0*)pArg1)->vf25(pArg2), "GetItem(elementIndex)", "Can only pick up an imbue item if it has already been inserted into the socket.");
    void* pLocal1 = InventoryItemManager::GetItemInCursor();
    if (pLocal1 && sub_00000001406984E0(pLocal1))
    {
        unsigned char nLocal2 = 0;
        unsigned char nLocal3 = 0;
        if (nArg3 == 255)
        {
            nLocal3 = sub_000000014054CB00(pLocal1, 0) ? true : false;
        }
        else
        {
            Object_140892BD0 tLocal5;
            void* pLocal4 = &tLocal5;
            void* pLocal6 = sub_000000014055D020(pLocal4, g_0000000145CA1D57);
            unsigned char nLocal7 = sub_0000000140A43D20((UNIT*)pLocal1);
            void* pLocal8 = sub_000000014039CEC0(sub_0000000140367E00());
            if (sub_0000000140551310(pLocal1, pLocal8, nArg3, nLocal7, 0, pLocal6))
            {
                nLocal3 = 1;
            }
        }
        if (nLocal3)
        {
            Object_140892BD0_1 tLocal10;
            void* pLocal9 = &tLocal10;
            Object_140892BD0_2 tLocal11 = {};
            sub_000000014054C740(sub_0000000140893380(pLocal9, tLocal11.n00));
            return;
        }
        sub_00000001406984E0(pLocal1);
    }
}
