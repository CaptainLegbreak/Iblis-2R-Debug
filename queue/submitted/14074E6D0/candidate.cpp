// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

typedef bool (*Fn_14074E6D0)(void*, void*);
struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140533650;
struct Object_14074E6D0;
struct Object_14074E6D0_1;
struct Object_14074E6D0_2;
struct Object_14074E6D0_3;
struct Object_14074F5A0;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct Object_14074E6D0_3
{
    char _unk0x00[0x40];
    Fn_14074E6D0 p40;                       // 0x40
};
struct Object_14074E6D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14074E6D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14074E6D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Object_14074F5A0
{
    Object_14074E6D0_3* p00;                // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};
struct D2ItemsTxt
{
    char _unk0x00[0x1B5];
    unsigned char bBuyStack;            // 0x1B5
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool empty(void*);   // 0x00000001403975D0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
int sub_00000001404B81F0(void*, void*, int, unsigned char, int, unsigned char);   // 0x00000001404B81F0
unsigned short sub_00000001404B9340();   // 0x00000001404B9340
void sub_00000001404B96A0();   // 0x00000001404B96A0
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* get(void*);   // 0x0000000140699710
void* sub_000000014069F740(void*);   // 0x000000014069F740
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014074DE30(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014074DE30
bool sub_000000014074EF90(Object_14074F5A0*, int);   // 0x000000014074EF90
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
bool sub_000000014074F420(void*, void*, int);   // 0x000000014074F420
int sub_000000014074F4F0(void*);   // 0x000000014074F4F0
void sub_000000014074F5A0(Object_14074F5A0*, unsigned char);   // 0x000000014074F5A0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
// iblis: differs the types here are placeholders, and the code is the same
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
bool sub_000000014158EA50();   // 0x000000014158EA50
bool GetRenderingToHD();   // 0x000000014158F0B0
bool sub_000000014158F0F0();   // 0x000000014158F0F0
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x000000014074E6D0
void sub_000000014074E6D0(Object_14074F5A0* pArg1, Object_14074E6D0_1* pArg2)
{
    Object_14074E6D0* pLocal1 = (Object_14074E6D0*)sub_0000000140699530(pArg2);
    Unk_14010F420_UI* pLocal2 = GetPropertyStore();
    int nLocal3 = sub_00000001404C5AB0(pLocal2, (void*)-8967185856902753998LL);
    bool bLocal4 = false;
    unsigned char nLocal5 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    void* pLocal6;
    Fn_14074E6D0 pLocal7;
    Object_14074E6D0_2 tLocal8;
    int nLocal9;
    switch ((unsigned long long)get(&pArg2->n88))
    {
    case 0xBDF8DAFF2E44666FULL:
        pLocal7 = pArg1->p00->p40;
        tLocal8.n00 = pLocal1->n04;
        tLocal8.n04 = pLocal1->n08;
        if (pLocal7(pArg1, (void*)*(long long*)&tLocal8))
            bLocal4 = sub_000000014074EF90(pArg1, 0);
        break;
    case 0x2D5172CAC7C938CULL:
        pLocal6 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 524));
        if (!pLocal6)
        {
            if (nLocal3 == 0 || nLocal3 == 1)
            {
                void* pLocal10 = sub_000000014072BAE0(pArg1, (void*)"grid");
                void* pLocal11 = sub_000000014074F3D0(pArg1);
                if (pLocal11 && pLocal10 && sub_00000001415E72B0(pLocal10) && sub_000000014088DC80(pLocal10, nullptr))
                {
                    sub_000000014074DE30(pArg1, pLocal11, sub_000000014088DC80(pLocal10, nullptr), 0, 1, 0);
                    bLocal4 = true;
                }
                else if (nLocal3 != 0)
                {
                    sub_000000014074F5A0(pArg1, 0);
                    bLocal4 = true;
                }
            }
            else if (nLocal3 == 2 || nLocal3 == 3)
            {
                sub_000000014074F5A0(pArg1, 0);
                bLocal4 = true;
            }
        }
        else
        {
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(nLocal3 == 0, "state == State::Idle", "Player has an item in the cursor, and the vendor state is not idle.");
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            switch (pLocal1->n10)
            {
            case 0:
                if (sub_00000001415B5DE0(pArg1))
                    bLocal4 = sub_000000014074EF90(pArg1, pLocal1->n19 ? 2 : 1);
                break;
            case 1:
                if (sub_00000001415B5DE0(pArg1) && pArg1->n168 == 0 && pLocal1->n19)
                {
                    D2UIWidgetStrc* pLocal12 = (D2UIWidgetStrc*)sub_000000014072BAE0(pArg1, (void*)"grid");
                    void* pLocal13 = sub_000000014074F3D0(pArg1);
                    UNIT* pLocal14 = sub_00000001415E72F0(pLocal12) ? (UNIT*)sub_000000014088DC80(pLocal12, nullptr) : nullptr;
                    if (pLocal13 && pLocal14)
                    {
                        D2ItemsTxt* pLocal15 = DataTables_GetItemsTxt(nLocal5, UnitGetClassEx(pLocal14, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 578));
                        int nLocal16;
                        bool bLocal17;
                        if (pLocal15 && pLocal15->bBuyStack && (nLocal16 = (short)sub_00000001404B9340(), (bLocal17 = sub_000000014036AEC0(), sub_0000000140A72B50(nLocal5, bLocal17, nLocal16, pLocal14))) && sub_000000014074F420(pArg1, pLocal14, 1))
                        {
                            Unk_14010F420_UI* pLocal18 = GetPropertyStore();
                            int nLocal19 = 1;
                            sub_00000001404C5F30(pLocal18, (void*)-8967185856902753998LL, &nLocal19);
                            sub_000000014074DE30(pArg1, pLocal13, pLocal14, 0, 1, 1);
                            bLocal4 = true;
                        }
                    }
                }
                break;
            case 5:
                sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
                bLocal4 = true;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(11, 0);
                    bLocal4 = true;
                }
                break;
            case 3:
                if (pArg1->n168 == 1 && !GetItemInCursor())
                {
                    UNIT* pLocal20 = UnitGetControl(UnitGetControlIndex());
                    if (pLocal1->n19)
                    {
                        if (sub_000000014074F4F0(pArg1) > 0)
                        {
                            void* pLocal21 = sub_000000014158F7B0(1);
                            if ((sub_00000001415B5DE0(pArg1) || pLocal21 && sub_00000001415B5DE0(pLocal21)) && sub_00000001404B81F0(pLocal20, nullptr, 1, 0, 0, 1))
                            {
                                sub_0000000140536DD0(0);
                                bLocal4 = true;
                            }
                        }
                    }
                    else
                    {
                        Object_14088DBF0* pLocal22 = (Object_14088DBF0*)sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
                        void* pLocal23 = pLocal22 && (void*)sub_000000014088DBF0(pLocal22) == (void*)pLocal20 ? sub_000000014088DC80(pLocal22, nullptr) : nullptr;
                        if (pLocal23 && sub_000000014074F420(pArg1, pLocal23, 0))
                        {
                            Unk_14010F420_UI* pLocal24 = GetPropertyStore();
                            int nLocal25 = 3;
                            sub_00000001404C5F30(pLocal24, (void*)-8967185856902753998LL, &nLocal25);
                            sub_000000014074DE30(pArg1, pLocal20, pLocal23, 1, 0, 0);
                            bLocal4 = true;
                        }
                    }
                    break;
                }
                if (pArg1->n168 == 2 && sub_00000001415B5DE0(pArg1))
                {
                    bool bLocal26 = sub_000000014158F0F0();
                    bool bLocal27 = GetRenderingToHD();
                    if (!empty(&pArg1->n170) && bLocal27 && !bLocal26)
                        sub_00000001406014D0(sub_000000014033DC20(&pArg1->n170), nullptr, 0, 0);
                    else if (!empty(&pArg1->n198) && (bLocal26 || !bLocal27))
                        sub_00000001406014D0(sub_000000014033DC20(&pArg1->n198), nullptr, 0, 0);
                    sub_000000014074F5A0(pArg1, 0);
                    sub_00000001404B96A0();
                    bLocal4 = true;
                }
            }
        }
        break;
    case 0x4969A1819CF7201AULL:
        nLocal9 = *(int*)sub_0000000140699560(pArg2);
        if (nLocal9 == 59 || sub_00000001404D5100(nLocal9))
            sub_00000001404035E0(11, 0);
    }
    if (bLocal4)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
