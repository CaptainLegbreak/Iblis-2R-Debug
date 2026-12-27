// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001408C1AD0(D2AssertSite*, const char*, ...);   // 0x00000001408C1AD0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001408C1AD0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408C1AD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ItemsTxt;
struct Object_14055CFC0;
struct Object_14055CFC0_1;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140A74310;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408BD290;
struct Object_1408BD290_2;
struct Object_1408BD290_3;
struct Object_1408BD290
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_1408BD290_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BD290_3
{
    void* _unk0x00[3];
};

extern int g_0000000149E80F18;   // 0x0000000149E80F18
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
bool sub_00000001404D0430();   // 0x00000001404D0430
void* sub_000000014054CAE0();   // 0x000000014054CAE0
bool sub_0000000140551310(void*, void*, unsigned char, unsigned char, unsigned char, void*);   // 0x0000000140551310
void* sub_000000014055CFC0(Object_14055CFC0*, Object_14055CFC0_1*);   // 0x000000014055CFC0
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int INVENTORY_CanItemBePlaced(Object_140A74310*, UNIT*, int, int, int, UNIT**, int*, unsigned char);   // 0x0000000140A6B9B0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001408BD290
bool sub_00000001408BD290(Object_1408BD290* pArg1, Object_1408BD290_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* activeUnit = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(activeUnit, "activeUnit", "Active unit was nullptr. This is bad as we expect it to exist.");
    void* pLocal3 = UNITS_GetInventory((Object_1409F4B40*)activeUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 726);
    void* controlUnit = sub_000000014039CEC0(sub_0000000140367E00());
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001408C1AD0(controlUnit, "controlUnit", "Control unit was nullptr. This is bad as we expect it to exist.");
    void* pLocal5 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)controlUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 730));
    int nLocal6 = sub_00000001409F8DC0((UNIT*)activeUnit, pArg1->n630, !sub_000000014036B040());
    int nLocal7 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 733);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal5);
    D2ItemsTxt* pLocal9 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal8, nLocal7);
    if (pArg1->n630 == 3 && pLocal9 && pLocal9->n80 == 0x20786F62)
    {
    }
    else
    {
        void* pLocal10 = 0;
        int nLocal11 = 0;
        if (INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal3, (UNIT*)pLocal5, pArg2->n00, pArg2->n04, nLocal6, (UNIT**)(&pLocal10), &nLocal11, pArg1->n630) && !sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
        {
            void* pLocal12;
            int nLocal13;
            if (sub_00000001404032B0(22) && (pLocal12 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal12, (void*)0x58A6C9ACC4942E9CULL)))
            {
                nLocal13 = 1;
            }
            else
            {
                nLocal13 = 0;
            }
            unsigned char nLocal14 = *(unsigned char*)((char*)&nLocal13 + 0);
            if (g_0000000149E80F18 && nLocal14)
            {
                sub_000000014054CAE0();
            }
            unsigned char nLocal15 = 0;
            Object_1408BD290_3 tLocal17;
            void* pLocal16 = &tLocal17;
            void* pLocal18 = sub_000000014055CFC0((Object_14055CFC0*)pLocal16, (Object_14055CFC0_1*)pArg2);
            unsigned char nLocal19 = sub_0000000140A43D20((UNIT*)pLocal5);
            unsigned char nLocal20 = pArg1->n630;
            nLocal1 = (unsigned char)sub_0000000140551310(pLocal5, activeUnit, nLocal20, nLocal19, 0, pLocal18);
        }
    }
    return *(bool*)&nLocal1;
}
