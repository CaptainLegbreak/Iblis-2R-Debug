// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct Object_14088F7E0;
struct UNIT;
struct Object_14088F7E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24(void*, void*);
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27(void*, int);
    char _unk0x08[0x5B8];
    int n5C0;                               // 0x5C0
};

extern unsigned char g_0000000145C9FFB2;   // 0x0000000145C9FFB2
bool sub_0000000140336790();   // 0x0000000140336790
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* GetItemInCursor();   // 0x000000014054CA80
bool sub_000000014054D270(void*);   // 0x000000014054D270
bool sub_000000014054F1D0(void*, unsigned char);   // 0x000000014054F1D0
void sub_000000014054F4C0(void*, unsigned char, void*);   // 0x000000014054F4C0
bool sub_000000014054FCF0(UNIT*);   // 0x000000014054FCF0
void sub_000000014054FDB0(void*);   // 0x000000014054FDB0
bool sub_000000014054FF40();   // 0x000000014054FF40
bool sub_0000000140550380(UNIT*, int);   // 0x0000000140550380
void sub_0000000140550480(void*, int);   // 0x0000000140550480
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* GetImbueItem();   // 0x0000000140698380
void* sub_000000014069D990(void*, unsigned char);   // 0x000000014069D990
void sub_0000000140890C80(void*, void*);   // 0x0000000140890C80
void* sub_0000000140892390(void*);   // 0x0000000140892390

// 0x000000014088F7E0
void* sub_000000014088F7E0(Object_14088F7E0* pArg1, UNIT* pArg2)
{
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!GetItemInCursor() || GetImbueItem(), "!InventoryItemManager::GetItemInCursor() || ImbueItemsPanel::GetImbueItem()", "Performing an item action shortcut in an unexpected state.");
    unsigned char nLocal1 = 0;
    if (pArg2 && !sub_00000001406509C0(pArg2))
    {
        void* pLocal2;
        pArg1->Slot24(&pLocal2, pArg2);
        unsigned char nLocal3 = sub_0000000140892390(pArg1) ? true : false;
        if (sub_0000000140336790())
        {
            unsigned char nLocal4 = 1;
            if (!nLocal3 && sub_000000014054F1D0(pArg2, 0))
            {
                void* pLocal5;
                void* pLocal6 = &pLocal5;
                sub_000000014054F4C0(pArg2, 1, sub_000000014069D990(pLocal6, g_0000000145C9FFB2));
                nLocal1 = 1;
            }
            else if (!nLocal3 && sub_000000014054D270(pArg2))
            {
                sub_0000000140890C80(pArg1, pArg2);
                nLocal1 = 1;
            }
            else if ((sub_00000001404032B0(30) || sub_000000014054FF40()) && sub_000000014054FCF0(pArg2))
            {
                sub_000000014054FDB0(pArg2);
                nLocal1 = 1;
            }
            else if (sub_0000000140550380(pArg2, pArg1->n5C0))
            {
                sub_0000000140550480(pArg2, pArg1->n5C0);
                nLocal1 = 1;
            }
            else if (sub_0000000140550B90(pArg2) && nLocal3)
            {
                pArg1->Slot27(&pLocal2, 0);
                nLocal1 = 1;
            }
        }
    }
    if (!nLocal1)
        return sub_0000000140601530(3, nullptr, 0, 0, 0);
}
