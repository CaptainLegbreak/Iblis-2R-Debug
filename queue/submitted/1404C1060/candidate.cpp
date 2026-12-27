// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct D2ItemsTxt;
struct Made_1403837F0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1404B8890;
struct Object_1404BEEC0_2;
struct Object_1404C78E0;
struct Object_1404C8340;
struct Object_1404CDEA0;
struct Object_1404CE0A0;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct D2InventoryStrc;
struct Object_140A74310;
struct Object_14158E890_2;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1404C1060;
struct Object_1404C1060_1;
struct Object_1404C1060_2;
struct Object_1404C1060_3;
struct Object_1404C1060_4;
struct Object_1404C1060_6;
struct Object_1404C1060_7;
struct Object_1404C1060_8;
struct Object_1404C1060_9;
struct Object_1404C1060_10;
struct Object_1404C1060_11;
struct Object_1404C1060_12;
struct Object_1404C1060_13;
struct Object_1404C1060_14;
struct Object_1404C1060_15;
struct Object_1404C1060_16;
struct Object_1404C1060_17;
struct Object_1404C1060_18;
struct Object_1404C1060_19;
struct Object_1404C1060_20;
struct Object_1404C1060_21;
struct Object_1404C1060_22;
struct Object_1404C1060_23;
struct Object_1404C1060_24;
struct Object_1404C1060_25;
struct Object_1404C1060_26;
struct Object_1404C1060_27;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1404C1060
{
    Object_1404C1060() = default;
    Object_1404C1060(int, int, int);
    long long _unk0x00[17];
};
struct Object_1404C1060_2
{
    long long _unk0x00[128];
};
struct Object_1404C1060_3
{
    long long _unk0x00[128];
};
struct D2ItemsTxt
{
    char _unk0x00[0x1B5];
    unsigned char bBuyStack;            // 0x1B5
};
struct Object_1404C1060_6
{
    Object_1404C1060_6() = default; Object_1404C1060_6(int);
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short _unk0x0E;
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
};
struct Object_1404C1060_7
{
    long long _unk0x00[3];
};
struct Object_1404C1060_8
{
    void* _unk0x00[2];
};
struct Object_1404C1060_9
{
    void* _unk0x00[2];
};
struct Object_1404C1060_10
{
    void* _unk0x00[2];
};
struct Object_1404C1060_11
{
    void* _unk0x00[2];
};
struct Object_1404C1060_12
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_1404C1060_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1404C1060_14
{
    void* _unk0x00[2];
};
struct Object_1404C1060_15
{
    void* _unk0x00[2];
};
struct Object_1404C1060_16
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_1404C1060_17
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    int n19;                            // 0x19
    int n1D;                            // 0x1D
    int n21;                            // 0x21
    unsigned short n25;                 // 0x25
    unsigned short n27;                 // 0x27
    unsigned short n29;                 // 0x29
    unsigned short n2B;                 // 0x2B
    unsigned char n2D;                  // 0x2D
    unsigned char n2E;                  // 0x2E
    bool n2F;                           // 0x2F
};
#pragma pack(pop)
struct Object_1404C1060_18
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_1404C1060_19
{
    void* _unk0x00[2];
};
struct Object_1404C1060_20
{
    void* _unk0x00[2];
};
struct Object_1404C1060_21
{
    void* _unk0x00[2];
};
struct Object_1404C1060_22
{
    void* _unk0x00[2];
};
struct Object_1404C1060_23
{
    void* _unk0x00[2];
};
struct Object_1404C1060_24
{
    void* _unk0x00[2];
};
struct Object_1404C1060_25
{
    int n00;                            // 0x00
};
struct Object_1404C1060_26
{
    long long _unk0x00[3];
};
struct Object_1404C1060_27
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {
struct ItemBought
{
    void* mutable_item_details();   // 0x00000001404CCD50
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
extern char g_00000001404BF710[];   // 0x00000001404BF710
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern int g_0000000149D5F8D0;   // 0x0000000149D5F8D0
extern int g_0000000149D5F8E8;   // 0x0000000149D5F8E8
extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern int g_0000000149D5F8F0;   // 0x0000000149D5F8F0
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern int g_0000000149D5F938;   // 0x0000000149D5F938
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
extern int g_0000000149D5F968;   // 0x0000000149D5F968
extern void* g_0000000149D5F988;   // 0x0000000149D5F988
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern int g_0000000149D5F998;   // 0x0000000149D5F998
extern int g_0000000149D5F99C;   // 0x0000000149D5F99C
extern char g_0000000149D5F9A0[];   // 0x0000000149D5F9A0
extern int g_0000000149D5F9A4;   // 0x0000000149D5F9A4
struct Object_1404C1060_1
{
    Object_1404C1060_1(Object_1404C1060, Object_1404C1060);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1404C1060_4
{
    Object_1404C1060_4(Object_1404C1060, Object_1404C1060);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1404C1060 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404831B0(int, int, int, Object_1404C1060_25, int);   // 0x00000001404831B0
// iblis: differs a class of four bytes is passed by value
Object_1404C1060_25 sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs it gives a class of four bytes back
void sub_0000000140483260(void*);   // 0x0000000140483260
int sub_00000001404B8890(void*, int, Object_1404B8890*, void*, unsigned char);   // 0x00000001404B8890
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
bool NPCMENU_GetNpcDialogPos(Object_1404BEEC0_2*);   // 0x00000001404BEEC0
void* sub_00000001404BFBC0();   // 0x00000001404BFBC0
void* sub_00000001404BFBF0();   // 0x00000001404BFBF0
void sub_00000001404BFE80();   // 0x00000001404BFE80
void* sub_00000001404C21C0();   // 0x00000001404C21C0
void* sub_00000001404C53D0(void*, void*);   // 0x00000001404C53D0
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
void* sub_00000001404C78E0(Object_1404C78E0*, void*, void*);   // 0x00000001404C78E0
void* sub_00000001404C8340(Object_1404C8340*);   // 0x00000001404C8340
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404C8C30(void*);   // 0x00000001404C8C30
void* GetMessage(void*);   // 0x00000001404C9E60
void* sub_00000001404C9E70(void*);   // 0x00000001404C9E70
void* sub_00000001404C9E80_GetMessage(void*);   // 0x00000001404C9E80
// iblis: differs another function here has the name and the same parameters
bool HasValue(void*);   // 0x00000001404CCC50
void* sub_00000001404CCDE0(void*);   // 0x00000001404CCDE0
void* mutable_field2(void*);   // 0x00000001404CCE70
void sub_00000001404CDEA0(Object_1404CDEA0*, unsigned char);   // 0x00000001404CDEA0
void sub_00000001404CE0A0(Object_1404CE0A0*, void*);   // 0x00000001404CE0A0
void sub_00000001404CE0E0(void*, void*);   // 0x00000001404CE0E0
void sub_00000001404CE120(void*, void*);   // 0x00000001404CE120
void* Get(void*);   // 0x00000001404CE340
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
// iblis: differs the caller takes one byte
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A43060(UNIT*, UNIT*, int*, int);   // 0x0000000140A43060
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_0000000140A45680(void*, UNIT*);   // 0x0000000140A45680
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6D500(Object_140A74310*, UNIT*, UNIT*);   // 0x0000000140A6D500
void* InventoryFindStackable(void*, void*, void*);   // 0x0000000140A6D7E0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000140A6DA10(Object_140A74310*, UNIT*, UNIT*);   // 0x0000000140A6DA10
int sub_0000000140A6DDF0(Object_140A74310*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
void* sub_0000000140A72C10(void*, unsigned char, unsigned char, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140A72C10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_0000000143701630();   // 0x0000000143701630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60

struct Object_1404C1060_Pos
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

// 0x00000001404C1060
void NPCMENU_SendTradeRequest(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!g_0000000149D5F990)
    {
        DebugTrace("Error at line %d of file %s\n", 0xD97, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
        Object_1404C1060_1 tLocal1{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal1));
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        return;
    }
    unsigned char nLocal2;
    switch (g_0000000149D5F8C8)
    {
    case 1:
    {
        nLocal2 = (unsigned char)sub_0000000140381860(Made_1403837F0(50));
        void* pLocal3 = sub_000000014039C750(g_0000000149D5F998, 4);
        Object_1404C1060_2 tLocal5 = {};
            unsigned int nLocal4;
        sub_00000001404B8890(pLocal3, 1, (Object_1404B8890*)(&nLocal4), &tLocal5, 0);
        void* pLocal6 = sub_00000001404BFBF0();
        void* pLocal7 = GetMessage(pLocal6);
        void* pLocal8 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal9 = ((Blizzard::Telemetry::Fenway::Client::ItemBought*)pLocal7)->mutable_item_details();
        sub_0000000143E87F60(pLocal9, pLocal8, pLocal3);
        sub_00000001404CE0A0((Object_1404CE0A0*)pLocal7, (void*)(unsigned long long)nLocal4);
        sub_00000001404CDEA0((Object_1404CDEA0*)pLocal7, g_0000000149D5F968 ? true : false);
        break;
    }
    case 2:
    {
        nLocal2 = (unsigned char)sub_0000000140381860(Made_1403837F0(51));
        void* pLocal10 = sub_000000014039C750(g_0000000149D5F998, 4);
        Object_1404C1060_3 tLocal12 = {};
            unsigned int nLocal11;
        sub_00000001404B8890(pLocal10, 1, (Object_1404B8890*)(&nLocal11), &tLocal12, 0);
        void* pLocal13 = sub_00000001404BFBC0();
        void* pLocal14 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal15 = mutable_field2(sub_00000001404C9E80_GetMessage(pLocal13));
        sub_0000000143E87F60(pLocal15, pLocal14, pLocal10);
        void* pLocal16 = sub_00000001404C9E80_GetMessage(pLocal13);
        void* pLocal17 = (void*)(unsigned long long)nLocal11;
        sub_00000001404CE120(pLocal16, pLocal17);
        break;
    }
    case 3:
    {
        nLocal2 = (unsigned char)sub_0000000140381860(Made_1403837F0(53));
        sub_0000000140601530(15, 0, 0, 0, 0);
        void* pLocal18 = sub_000000014039C750(g_0000000149D5F998, 4);
        void* pLocal19 = sub_00000001404C21C0();
        void* pLocal20 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal21 = sub_00000001404CCDE0(sub_00000001404C9E70(pLocal19));
        sub_0000000143E87F60(pLocal21, pLocal20, pLocal18);
        void* pLocal22 = sub_00000001404C9E70(pLocal19);
        void* pLocal23 = (void*)(unsigned long long)(unsigned int)g_0000000149D5F938;
        sub_00000001404CE0E0(pLocal22, pLocal23);
        break;
    }
    case 4:
    case 5:
    default:
    {
        nLocal2 = (unsigned char)sub_0000000140381860(Made_1403837F0(52));
        sub_00000001404BD9A0(2);
            Object_1404C1060_4 tLocal24{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal24));
        sub_0000000140356B90((Object_140356B90*)(&tLocal24));
        return;
    }
    }
    unsigned short nLocal25 = 0;
    g_0000000149D5F94C = 0;
    void* pLocal26 = 0;
    if (!nArg4)
    {
        pLocal26 = sub_000000014039C750(g_0000000149D5F998, 4);
        if (pLocal26)
        {
            nLocal25 = (unsigned short)UnitGetMode((UNIT const*)pLocal26);
            if (g_0000000149D5F8C8 == 2)
            {
                void* pLocal27 = UNITS_GetInventory((Object_1409F4B40*)g_0000000149D5F988, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xDE2);
                g_0000000149D5F8D0 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal27) == pLocal26;
            }
        }
        else
        {
            nLocal25 = 0;
            sub_00000001404BD9A0(2);
            sub_00000001404BFE80();
            DebugTrace("buy cancelled for non existant item?");
            g_0000000149D5F99C = sub_0000000143701630();
            ++*(int*)g_0000000149D5F9A0;
            g_0000000149D5F990 = 0;
            return;
        }
    }
    if (!nArg2)
    {
        void* pLocal28 = UISystem::GetPropertyStore();
#line 3573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal28, (void*)0x838E27F92C679132ULL) == 4, "skipVerify || UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::WaitingForPlayerConfirmation");
    }
    void* pLocal29 = UISystem::GetPropertyStore();
    int nLocal30 = 5;
    sub_00000001404C5F30(pLocal29, (void*)0x838E27F92C679132ULL, &nLocal30);
    sub_00000001404BD9A0(4);
    g_0000000149D5F9A4 = sub_0000000143701630();
    Object_1404C1060_17 tLocal48;
    if (nLocal2 == sub_0000000140381860(Made_1403837F0(50)))
    {
        unsigned char nLocal31 = g_0000000149D5F968 ? 1 : 0;
        D2ItemsTxt* pLocal32 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pLocal26, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xDFD));
        int nSlot33;
        int nX33;
        int nY33;
        if (nArg3 && pLocal32 && pLocal32->bBuyStack && !g_0000000149D5F968 && sub_0000000140A72B50(nArg1, (unsigned char)sub_000000014036AEC0(), (short)g_0000000149D5F8C4, (UNIT*)pLocal26))
        {
            nLocal31 |= 2;
        }
        void* pLocal35 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal36 = UNITS_GetInventory((Object_1409F4B40*)pLocal35, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE02);
        Object_1404C1060_7 tLocal37;
        sub_00000001404C8340((Object_1404C8340*)(&tLocal37));
        if (!g_0000000149D5F968 && ITEMSIsA((UNIT*)pLocal26, 22) && sub_0000000140A6DA10((Object_140A74310*)pLocal36, (UNIT*)pLocal26, 0))
        {
            Object_1404C1060_8 tLocal38;
            sub_00000001404C53D0(&tLocal37, sub_0000000140A6A010((Object_140A6A010*)(&tLocal38)));
        }
        else
        {
            if (nLocal31 & 2 && (sub_0000000140A6D500((Object_140A74310*)pLocal36, (UNIT*)pLocal26, 0) || InventoryFindStackable(pLocal36, pLocal26, 0)))
            {
                Object_1404C1060_9 tLocal39;
                sub_00000001404C53D0(&tLocal37, sub_0000000140A6A010((Object_140A6A010*)(&tLocal39)));
            }
            else
            {
                if (sub_0000000140A43060((UNIT*)pLocal35, (UNIT*)pLocal26, &nSlot33, 0))
                {
                    Object_1404C1060_10 tLocal40;
                    sub_00000001404C53D0(&tLocal37, sub_0000000140A6A060((Object_140A6A060*)(&tLocal40), nSlot33));
                }
                else
                {
                    if (sub_0000000140A45440((UNIT*)pLocal26) && sub_0000000140A45680(pLocal36, (UNIT*)pLocal26) && sub_0000000140A6DDF0((Object_140A74310*)pLocal36, (UNIT*)pLocal26, (int*)(&nX33), 0))
                    {
                        Object_1404C1060_11 tLocal41;
                        sub_00000001404C53D0(&tLocal37, &((sub_0000000140A6A0C0_Record*)(&tLocal41))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)*(unsigned short*)&nX33));
                    }
                    else
                    {
                        Object_1404C1060_12 tLocal42;
                        if (sub_0000000140A6B630((Object_140A74310*)pLocal36, (UNIT*)pLocal26, sub_00000001409F8DC0((UNIT*)pLocal35, 0, !sub_000000014036B040()), &nY33, &tLocal42, 0))
                        {
                            Object_1404C1060_13 tLocal43;
                            tLocal43.n00 = *(unsigned short*)&nY33;
                            tLocal43.n02 = tLocal42.n00;
                            Object_1404C1060_14 tLocal44;
                            sub_00000001404C53D0(&tLocal37, sub_0000000140A6A120((Object_140A6A120*)(&tLocal44), 0, *(int*)((char*)&tLocal43 + 0)));
                        }
                    }
                }
            }
        }
        void* pLocal47;
        void* pLocal45;
        Object_1404C1060_15 tLocal46;
        if (!HasValue(&tLocal37) || ((pLocal45 = sub_0000000140A6A010((Object_140A6A010*)(&tLocal46)), pLocal47 = Get(&tLocal37), ((Class_140A6A550*)pLocal47)->operator!=(pLocal45)) && ((Object_1404C1060_16*)Get(&tLocal37))->n00 != 2))
        {
            nLocal31 &= ~2;
        }
        tLocal48.n00 = nLocal2;
        tLocal48.n01 = g_0000000149D5F938;
        tLocal48.n05 = UnitGetIdEx((UNIT*)pLocal26, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE20);
        tLocal48.n09 = g_0000000149D5F8BC;
        tLocal48.n0D = (unsigned short)UnitGetGameX((UNIT*)pLocal26);
        tLocal48.n0F = (unsigned short)UnitGetGameY((UNIT*)pLocal26);
        Object_1404C1060_20 tLocal50;
        Object_1404C1060_19 tLocal49;
        tLocal48.n11 = ((Object_1404C1060_18*)sub_00000001404C78E0((Object_1404C78E0*)(&tLocal37), &tLocal49, sub_0000000140A6A010((Object_140A6A010*)(&tLocal50))))->n08;
        Object_1404C1060_21 tLocal51;
        Object_1404C1060_22 tLocal52;
        tLocal48.n13 = ((Object_1404C1060_18*)sub_00000001404C78E0((Object_1404C78E0*)(&tLocal37), &tLocal51, sub_0000000140A6A010((Object_140A6A010*)(&tLocal52))))->n0A;
        tLocal48.n15 = sub_0000000140A43D20((UNIT*)pLocal26);
        Object_1404C1060_24 tLocal54;
        Object_1404C1060_23 tLocal53;
        tLocal48.n16 = ((Object_1404C1060_18*)sub_00000001404C78E0((Object_1404C78E0*)(&tLocal37), &tLocal53, sub_0000000140A6A010((Object_140A6A010*)(&tLocal54))))->n00;
        tLocal48.n17 = nLocal31;
        sub_0000000140483260(&tLocal48);
        g_0000000149D5F8F0 = sub_000000014064FEF0(pLocal26);
        ((D2FoundPlaceStrc*)(&tLocal37))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
    }
    else
    {
        if (nLocal2 == sub_0000000140381860(Made_1403837F0(53)))
        {
            int nLocal55 = StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 14, 0);
            int nLocal56 = !nArg4 && (unsigned int)(nLocal55 + StatsGetCurrentStat(sub_000000014039CEC0(sub_0000000140367E00()), 15, 0)) < (unsigned int)g_0000000149D5F938 ? nLocal55 : g_0000000149D5F938;
            sub_00000001404831B0(!nArg4 ? g_0000000149D5F998 : -1, g_0000000149D5F8BC, !nArg4 ? nLocal25 : 4, pLocal26 ? sub_00000001409F7610(pLocal26) : Object_1404C1060_25{}, nLocal56);
        }
        else
        {
            if (nLocal2 == sub_0000000140381860(Made_1403837F0(51)))
            {
                Object_1404C1060_26 tLocal64;
                sub_0000000140A72C10(&tLocal64, nArg1, (unsigned char)sub_000000014036AEC0(), sub_000000014039C750(g_0000000149D5F8BC, 1), pLocal26, g_0000000149D5F968 != 0, !sub_000000014036B040(), 0);
                tLocal48.n18 = nLocal2;
                tLocal48.n19 = g_0000000149D5F938;
                tLocal48.n1D = UnitGetIdEx((UNIT*)pLocal26, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE37);
                tLocal48.n21 = g_0000000149D5F8BC;
                tLocal48.n25 = sub_00000001404C8C10(&tLocal64) ? ((Object_1404C1060_27*)sub_00000001404C8C30(&tLocal64))->n08 : (unsigned short)0;
                tLocal48.n27 = sub_00000001404C8C10(&tLocal64) ? ((Object_1404C1060_27*)sub_00000001404C8C30(&tLocal64))->n0A : (unsigned short)0;
                tLocal48.n29 = (unsigned short)UnitGetGameX((UNIT*)pLocal26);
                tLocal48.n2B = (unsigned short)UnitGetGameY((UNIT*)pLocal26);
                tLocal48.n2D = (unsigned char)(sub_00000001404C8C10(&tLocal64) ? ((Object_1404C1060_27*)sub_00000001404C8C30(&tLocal64))->n04 : 255);
                tLocal48.n2E = (unsigned char)UnitGetMode((UNIT const*)pLocal26);
                tLocal48.n2F = g_0000000149D5F968 != 0;
                sub_0000000140483260(&tLocal48.n18);
                ((D2FoundPlaceStrc*)(&tLocal64))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
            }
        }
    }
    if (g_0000000149D5F908)
    {
        !g_0000000149D5F908 || (_wassert(L"UIState.dialogWaiting == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE43), 0);
        sub_000000014069F3A0(g_0000000149D5F908);
    }
    Object_1404C1060_Pos tPos = { 0, 0 };
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tPos));
    g_0000000149D5F908 = sub_000000014069F0A0(tPos.n00, tPos.n04, g_00000001404BF710, 0, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal67 = sub_0000000140F44550(0xD19);
    void* pLocal68 = g_0000000149D5F908;
    sub_000000014069F460(pLocal68, pLocal67, 0, 1, 0, 0);
}
