// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404CA6D0;
struct Object_1404CA720;
struct Object_1404CA7C0;
struct Object_1404CA7F0;
struct Object_1404CA820;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1404BC8F0;
struct Object_1404BC8F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern int g_0000000149D5F804;   // 0x0000000149D5F804
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern int g_0000000149D5F8D0;   // 0x0000000149D5F8D0
extern int g_0000000149D5F8F0;   // 0x0000000149D5F8F0
extern void* g_0000000149D5F900;   // 0x0000000149D5F900
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern unsigned char g_0000000149D5F93E;   // 0x0000000149D5F93E
extern int g_0000000149D5F943;   // 0x0000000149D5F943
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
extern int g_0000000149D5F968;   // 0x0000000149D5F968
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern int g_0000000149D5F994;   // 0x0000000149D5F994
extern int g_0000000149D5F998;   // 0x0000000149D5F998
int sub_0000000140367E00();   // 0x0000000140367E00
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403ACA30(int, unsigned char, int);   // 0x00000001403ACA30
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void* sub_00000001404BFBC0();   // 0x00000001404BFBC0
void* sub_00000001404BFBF0();   // 0x00000001404BFBF0
bool sub_00000001404C0C70(unsigned char);   // 0x00000001404C0C70
void* sub_00000001404C21C0();   // 0x00000001404C21C0
void sub_00000001404C2250();   // 0x00000001404C2250
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
void sub_00000001404CA6D0(Object_1404CA6D0*);   // 0x00000001404CA6D0
void sub_00000001404CA720(Object_1404CA720*);   // 0x00000001404CA720
void Finish(void*);   // 0x00000001404CA770
float sub_00000001404CA7C0(Object_1404CA7C0*);   // 0x00000001404CA7C0
float sub_00000001404CA7F0(Object_1404CA7F0*);   // 0x00000001404CA7F0
float sub_00000001404CA820(Object_1404CA820*);   // 0x00000001404CA820
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140699B10();   // 0x0000000140699B10
void* sub_000000014069F230(void*, void*, int);   // 0x000000014069F230
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
// iblis: differs the types here are placeholders, and the code is the same
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BC8F0
void sub_00000001404BC8F0()
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xF53);
    if (g_0000000149D5F93E <= 6)
    {
        void* pLocal2 = 0;
        switch (g_0000000149D5F93E)
        {
        case 0:
        {
            sub_0000000140601530(g_0000000149D5F8F0, 0, 0, 0, 0);
            sub_00000001403ACA30(sub_0000000140367E00(), 33, 1);
            sub_00000001404CA7C0((Object_1404CA7C0*)sub_00000001404BFBF0());
            g_0000000149D5F8F0 = 0;
            pLocal2 = UnitGetFromId(g_0000000149D5F943, 4);
            if (!pLocal2)
            {
                g_0000000149D5F94C = 1;
                return;
            }
            else
            {
                if (g_0000000149D5F968 && !g_0000000149D5F93E && sub_0000000140A3F7E0((UNIT*)pLocal2) == 7)
                {
                    sub_00000001403ACAB0(sub_0000000140367E00(), 43, (void*)1);
                }
            }
            break;
        }
        case 1:
        {
            sub_0000000140601530(221, 0, 0, 0, 0);
            sub_00000001403ACA30(sub_0000000140367E00(), 33, 1);
            sub_00000001404CA820((Object_1404CA820*)sub_00000001404BFBC0());
            pLocal2 = UnitGetFromId(g_0000000149D5F943, 4);
            if (pLocal2)
            {
                g_0000000149D5F94C = 1;
                return;
            }
            break;
        }
        case 2:
            sub_00000001404CA7F0((Object_1404CA7F0*)sub_00000001404C21C0());
            break;
            break;
        case 5:
            sub_0000000140699B10();
        }
        g_0000000149D5F94C = 0;
        if (g_0000000149D5F908)
        {
            sub_000000014069F3A0(g_0000000149D5F908);
            g_0000000149D5F908 = 0;
        }
        g_0000000149D5F990 = 0;
        g_0000000149D5F994 = 0;
        g_0000000149D5F998 = 0;
        sub_00000001404C2250();
        return;
    }
    Finish(sub_00000001404BFBC0());
    sub_00000001404CA6D0((Object_1404CA6D0*)sub_00000001404BFBF0());
    sub_00000001404CA720((Object_1404CA720*)sub_00000001404C21C0());
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = 0;
    }
    unsigned short nLocal3;
    switch ((int)g_0000000149D5F93E)
    {
    case 15:
    {
        nLocal3 = 0xD23;
        break;
    }
    case 16:
    {
        nLocal3 = 0xD1D;
        break;
    }
    case 12:
    {
        nLocal3 = 0xD22;
        break;
    }
    case 10:
    {
        nLocal3 = 0xD1C;
        break;
    }
    case 11:
    {
        nLocal3 = 0xD20;
        break;
    }
    default:
    {
        nLocal3 = 0xD21;
        break;
    }
    case 7:
    case 8:
    {
        nLocal3 = 0xD1E;
    }
    }
    if (g_0000000149D5F804 == 4)
    {
        sub_00000001404BD9A0(5);
        void* pLocal4 = UISystem::GetPropertyStore();
#line 4048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal4, (void*)0x838E27F92C679132ULL) == 5, "UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::WaitingForServerResult");
        void* pLocal5 = UISystem::GetPropertyStore();
        int nLocal6 = 6;
        sub_00000001404C5F30(pLocal5, (void*)0x838E27F92C679132ULL, &nLocal6);
        !g_0000000149D5F900 || (_wassert(L"UIState.dialogResults == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xFD3), 0);
        if (g_0000000149D5F8C8 == 2)
        {
            void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal1);
            void* pLocal8 = sub_0000000140536350();
            if (g_0000000149D5F8D0 == 1 && pLocal7 && !pLocal8)
            {
                sub_0000000140536270((UNIT*)pLocal7);
            }
        }
    }
    else
    {
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xFE7), 0);
    }
    g_0000000149D5F900 = sub_000000014069F230((void*)sub_00000001404C0C70, 0, 1);
    ((Object_1404BC8F0*)g_0000000149D5F900)->n08 = 1;
    void* pLocal9 = sub_0000000140F44550(nLocal3);
    void* pLocal10 = g_0000000149D5F900;
    sub_000000014069F460(pLocal10, pLocal9, 1, 1, 0, 0);
    void* pLocal11 = sub_0000000140F44550(0xD4B);
    void* pLocal12 = g_0000000149D5F900;
    sub_000000014069F460(pLocal12, pLocal11, 0, 1, (void*)sub_00000001404C0C70, 1);
}
