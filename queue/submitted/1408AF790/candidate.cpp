// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ItemsTxt;
struct Object_140384160;
struct Object_140600FA0;
struct Object_1408B1A40;
struct Object_1408B4150;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct Object_1408AF790;
struct Object_1408AF790_1;
struct Object_1408AF790_2;
struct Object_1408AF790_3;
struct Object_1408AF790_4;
struct Object_1408AF790_5;
struct Object_1408AF790_6;
struct Object_1408AF790_7;
struct Object_1408AF790_8;
struct Object_1408AF790_9;
struct Object_1408AF790_10;
struct Object_1408AF790_12;
struct Object_1408AF790_13;
struct Object_1408AF790_14;
struct Object_1408AF790_15;
struct Object_1408AF790_16;
struct Object_1408AF790_17;
struct Object_1408AF790_18;
struct Object_1408AF790_19;
struct Object_1408AF790_20;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140600FA0
{
    Object_140600FA0(void*);   // 0x0000000140600FA0
    Object_140600FA0(const Object_140600FA0&);
    void* _unk0x00[2];
};
struct Object_1408AF790
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[67];
};
struct Object_1408AF790_1
{
    void* _unk0x00[128];
};
struct Object_1408AF790_2
{
    void* _unk0x00[128];
};
struct Object_1408AF790_3
{
    void* _unk0x00[128];
};
struct Object_1408AF790_4
{
    void* _unk0x00[128];
};
struct Object_1408AF790_5
{
    void* _unk0x00[128];
};
struct Object_1408AF790_6
{
    void* _unk0x00[128];
};
struct Object_1408AF790_7
{
    void* _unk0x00[128];
};
struct Object_1408AF790_8
{
    long long _unk0x00[128];
};
struct Object_1408AF790_9
{
    void* _unk0x00[128];
};
struct Object_1408AF790_10
{
    void* _unk0x00[128];
};
struct D2ItemsTxt
{
    char _unk0x00[0x11A];
    unsigned short n11A;                // 0x11A
    unsigned short n11C;                // 0x11C
};
struct Object_1408AF790_12
{
    void* _unk0x00[128];
};
struct Object_1408AF790_13
{
    void* _unk0x00[128];
};
struct Object_1408AF790_14
{
    void* _unk0x00[128];
};
struct Object_1408AF790_15
{
    void* _unk0x00[128];
};
struct Object_1408AF790_16
{
    void* _unk0x00[128];
};
struct Object_1408AF790_17
{
    void* _unk0x00[128];
};
struct Object_1408AF790_18
{
    void* _unk0x00[128];
};
struct Object_1408AF790_19
{
    void* _unk0x00[128];
};
struct Object_1408AF790_20
{
    void* _unk0x00[128];
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
bool sub_0000000140558090(D2AssertSite*, const char*, const void*);   // 0x0000000140558090
// iblis: differs the variables are handed on by their address
int sub_00000001408B18E0(UNIT*, D2ItemsTxt*, int);   // 0x00000001408B18E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B1A40(UNIT*, void*, Object_1408B1A40*, Object_140600FA0);   // 0x00000001408B1A40
// iblis: differs an object is passed by value
void sub_00000001408B2010(UNIT*, void*, void*);   // 0x00000001408B2010
void sub_00000001408B2150(void*, int);   // 0x00000001408B2150
void sub_00000001408B2210(unsigned char*, D2ItemsTxt*, int);   // 0x00000001408B2210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B2310(unsigned char*, D2ItemsTxt*, int);   // 0x00000001408B2310
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408B2410(int);   // 0x00000001408B2410
void sub_00000001408B2870(unsigned char, void*, void*, void*);   // 0x00000001408B2870
void sub_00000001408B3210(UNIT*, void*, D2ItemsTxt*);   // 0x00000001408B3210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B3450(unsigned char, UNIT*, void*, D2ItemsTxt*);   // 0x00000001408B3450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B36A0(void*, void*, void*, void*);   // 0x00000001408B36A0
void sub_00000001408B3B30(void*, UNIT*, void*, void*);   // 0x00000001408B3B30
void sub_00000001408B3D90(UNIT*, void*, void*);   // 0x00000001408B3D90
void* sub_00000001408B3EC0(void*, void*, void*);   // 0x00000001408B3EC0
void sub_00000001408B4150(unsigned char, void*, void*, Object_1408B4150*, int);   // 0x00000001408B4150
void* sub_00000001408B45C0(UNIT*, void*);   // 0x00000001408B45C0
void* sub_00000001408B4670(void*);   // 0x00000001408B4670
void sub_00000001408B46F0(UNIT*, void*, void*);   // 0x00000001408B46F0
void* sub_00000001408B4A10(char*, int);   // 0x00000001408B4A10
void sub_00000001408B4B10(void*, void*, void*);   // 0x00000001408B4B10
void sub_00000001408B5030(void*, void*, void*, void*, Object_140600FA0);   // 0x00000001408B5030
// iblis: differs an object is passed by value
void sub_00000001408E03F0(void*, void*, int, unsigned char, void*, void*, Object_140600FA0);   // 0x00000001408E03F0
// iblis: differs an object is passed by value
int sub_00000001409161B0(void*, int);   // 0x00000001409161B0
int sub_0000000140916200(void*, int);   // 0x0000000140916200
int sub_00000001409162B0(UNIT*);   // 0x00000001409162B0
// iblis: differs the result is used here
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
bool sub_0000000140A40730(void*);   // 0x0000000140A40730
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A428C0(void*, void*);   // 0x0000000140A428C0
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F60(void*, void*);   // 0x0000000140A42F60
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B108F0(unsigned char, int);   // 0x0000000140B108F0
// iblis: differs the caller takes 4 bytes
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001408AF790
void* sub_00000001408AF790(void* pArg1, void* wearer, void* requirementsUnit, void* selectedItem, int nArg5, unsigned char nArg6, unsigned char nArg7, void* pArg8, void* pArg9)
{
#line 1620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE(wearer, "wearer", "Tooltip cannot be generated without a target unit.");
#line 1621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(requirementsUnit, "requirementsUnit", "Tooltip cannot be generated without a requirements unit.");
#line 1622 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE(selectedItem, "selectedItem", "Tooltip cannot be generated without a target item.");
    Object_1408AF790 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)wearer, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x65A);
    int nLocal3 = UnitGetClassEx((UNIT*)selectedItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x65B);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)selectedItem);
    D2ItemsTxt* pLocal5 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal4, nLocal3);
    if (pLocal2 && !INVENTORYGetHandItem((D2InventoryStrc*)pLocal2) && pLocal5)
    {
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = 0;
        int nLocal9 = 0;
        int nLocal10 = 0;
        int nLocal11 = 0;
        Object_1408AF790_2 tLocal17 = {};
        Object_1408AF790_8 tLocal30 = {};
        Object_1408AF790_18 tLocal42 = {};
        Object_1408AF790_17 tLocal41 = {};
        Object_1408AF790_16 tLocal40 = {};
        Object_1408AF790_14 tLocal38 = {};
        Object_1408AF790_1 tLocal16 = {};
        Object_1408AF790_9 tLocal31 = {};
        Object_1408AF790_7 tLocal29 = {};
        Object_1408AF790_3 tLocal20 = {};
        Object_1408AF790_5 tLocal23 = {};
        Object_1408AF790_4 tLocal22 = {};
        Object_1408AF790_12 tLocal36 = {};
        Object_1408AF790_13 tLocal37 = {};
        Object_1408AF790_6 tLocal28 = {};
        Object_1408AF790_15 tLocal39 = {};
        Object_1408AF790_20 tLocal44 = {};
        Object_1408AF790_19 tLocal43 = {};
        Object_1408AF790_10 tLocal32 = {};
        __stosb((unsigned char*)(&tLocal1.n30), 0, 532);
        void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"newline"));
        int nLocal13 = sub_0000000140A3F7E0((UNIT*)selectedItem);
        if (nLocal13 == 5 && ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x680, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            sub_00000001408B5030(pArg1, wearer, selectedItem, pArg8, Object_140600FA0(pArg9));
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        unsigned char nLocal14 = (unsigned char)sub_0000000140A406E0(selectedItem);
        unsigned char nLocal15 = (unsigned char)sub_0000000140A40730(selectedItem);
        if (ITEMSGetType(selectedItem) == 18)
        {
            sub_00000001408B3D90((UNIT*)selectedItem, &tLocal16, pLocal5);
            sub_000000014033D8E0(&tLocal1, &tLocal16);
            if (nArg5 & 1)
            {
                if (!sub_0000000140336790())
                {
                    sub_000000014033D8E0(&tLocal1, StrGetStringByKey(Object_140384160((void*)"UseItem")));
                    sub_000000014033D8E0(&tLocal1, pLocal12);
                }
                sub_000000014033D8E0(&tLocal1, sub_0000000140F44550(0x89E));
                sub_000000014033D8E0(&tLocal1, pLocal12);
            }
            sub_00000001404CE460(selectedItem, &tLocal17);
            sub_000000014033D8E0(&tLocal1, &tLocal17);
            Name_143507760(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        if (ITEMSGetType(selectedItem) == 19)
        {
            int nLocal18 = sub_00000001409F8A90((UNIT*)selectedItem);
#line 1699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal18 >= 0 && nLocal18 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal18))
            {
                int nLocal19 = sub_0000000140B108F0(nLocal4, nLocal18) - sub_0000000140B108F0(nLocal4, 2);
                if (nLocal19)
                {
                    sub_00000001404C72F0(*(char(*)[0x400])&tLocal20, (char const*)StrGetStringByKey(Object_140384160((void*)"BeltStorageModifierInfo")), nLocal19);
                    sub_000000014040D210(&tLocal20, pLocal12);
                }
            }
        }
        int nLocal21 = sub_0000000140A41670((UNIT*)selectedItem);
        if (nLocal21 < 8)
        {
            sub_000000014040D210(&tLocal22, sub_00000001408B2410(nLocal21));
            sub_000000014040D210(&tLocal22, pLocal12);
            if (UnitGetClassEx((UNIT*)requirementsUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x6B3) != nLocal21)
            {
                nLocal10 = 1;
            }
        }
        if (!sub_0000000140A45FC0(selectedItem))
        {
            sub_00000001408B2010((UNIT*)selectedItem, &tLocal23, pLocal5);
        }
        int nLocal25;
        int nLocal24;
        int nLocal26;
        sub_0000000140A42910((UNIT*)selectedItem, (UNIT*)requirementsUnit, 0, &nLocal24, &nLocal25, &nLocal26, 0);
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x6C2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            int nLocal27 = sub_0000000140A42F60(selectedItem, requirementsUnit);
            if (nLocal27 > 1)
            {
                if (!nLocal26)
                {
                    nLocal7 = 1;
                }
                sub_00000001408B2150(&tLocal28, nLocal27);
            }
        }
        if (ITEMSIsA((UNIT*)selectedItem, 53))
        {
            sub_00000001408B45C0((UNIT*)selectedItem, &tLocal29);
        }
        if (sub_0000000140A47350((UNIT*)selectedItem))
        {
            sub_00000001408B46F0((UNIT*)selectedItem, &tLocal30, pLocal5);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 13))
        {
            sub_00000001408B4670(&tLocal31);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 45) || ITEMSIsA((UNIT*)selectedItem, 50))
        {
            sub_00000001408B1A40((UNIT*)selectedItem, &tLocal32, (Object_1408B1A40*)pArg8, Object_140600FA0(pArg9));
            int nLocal33 = 0;
            int nLocal34 = 0;
            int nLocal35 = sub_0000000140A428C0(requirementsUnit, selectedItem);
            if (nLocal35)
            {
                nLocal33 = (int)(long long)sub_000000014040F460(pLocal5->n11A, nLocal35, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x6E5);
                nLocal34 = (int)(long long)sub_000000014040F460(pLocal5->n11C, nLocal35, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x6E6);
            }
            if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x400000, 0x6E8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                nLocal33 -= 10;
                nLocal34 -= 10;
            }
            if (pLocal5->n11C > 0)
            {
                if (!nLocal25)
                {
                    nLocal9 = 1;
                }
                sub_00000001408B2310((unsigned char*)(&tLocal36), (D2ItemsTxt*)pLocal5, nLocal34);
            }
            if (pLocal5->n11A > 0)
            {
                if (!nLocal24)
                {
                    nLocal8 = 1;
                }
                sub_00000001408B2210((unsigned char*)(&tLocal37), (D2ItemsTxt*)pLocal5, nLocal33);
            }
            if (ITEMSIsA((UNIT*)selectedItem, 45))
            {
                if (sub_0000000140916200(selectedItem, 0) >= 0 && sub_00000001409161B0(selectedItem, 0) >= 0)
                {
                    sub_00000001408B2870(nLocal4, selectedItem, &tLocal38, pLocal5);
                }
                sub_00000001408B3EC0(selectedItem, &tLocal39, pLocal5);
            }
            if (ITEMSIsA((UNIT*)selectedItem, 51))
            {
                if (UnitGetClassEx((UNIT*)requirementsUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x70A) == 3 && (!sub_0000000140A41570((UNIT*)selectedItem) || sub_0000000140A41670((UNIT*)selectedItem) == 3))
                {
                    sub_00000001408B3450(nLocal4, (UNIT*)selectedItem, &tLocal40, (D2ItemsTxt*)pLocal5);
                }
                sub_00000001408B3210((UNIT*)selectedItem, &tLocal41, (D2ItemsTxt*)pLocal5);
            }
            else
            {
                if (ITEMSIsA((UNIT*)selectedItem, 15) && UnitGetClassEx((UNIT*)requirementsUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x711) == 6)
                {
                    sub_00000001408B3450(nLocal4, (UNIT*)selectedItem, &tLocal40, (D2ItemsTxt*)pLocal5);
                }
            }
            if (ITEMSIsA((UNIT*)selectedItem, 50) && sub_00000001409162B0((UNIT*)selectedItem) > 0)
            {
                if (nLocal14 && !nLocal15)
                {
                    sub_00000001408B3B30(requirementsUnit, (UNIT*)selectedItem, &tLocal42, pLocal5);
                }
                else
                {
                    sub_00000001408B36A0(requirementsUnit, selectedItem, &tLocal42, pLocal5);
                }
            }
        }
        nLocal6 = sub_00000001408B18E0((UNIT*)selectedItem, (D2ItemsTxt*)pLocal5, nLocal13);
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x10000000, 0x726, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            sub_00000001408B4B10(&tLocal1.n30, selectedItem, wearer);
        }
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x72C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            if (!ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x800, 0x72F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                sub_00000001408B3D90((UNIT*)selectedItem, &tLocal16, pLocal5);
            }
            sub_00000001408E03F0(selectedItem, &tLocal43, 0x400, 1, 0, pArg8, Object_140600FA0(pArg9));
        }
        else
        {
            sub_000000014040D2A0(&tLocal44, sub_0000000140F44550(0xD7F));
            sub_000000014040D210(&tLocal44, pLocal12);
        }
        if (!nArg7)
        {
            sub_00000001408B4150(nLocal4, selectedItem, &tLocal16, (Object_1408B4150*)pLocal5, nArg5);
        }
        sub_00000001404CE460(selectedItem, &tLocal17);
        if (!nLocal15)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal32), 3));
        }
        if (nArg6)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal43), 3));
        }
        else
        {
            sub_000000014040D2A0(&tLocal43, StrGetStringByKey(Object_140384160((void*)"BrokenSocketInfo")));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal43), 1));
        }
        if (!nLocal14)
        {
            sub_000000014033D8E0(&tLocal1, sub_00000001408B4A10((char*)(&tLocal1.n30), 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal44), 1));
        }
        if (!nLocal15)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal39), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal28), nLocal14 ? 0 : nLocal7));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal37), nLocal14 ? 0 : nLocal8));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal36), nLocal14 ? 0 : nLocal9));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal22), nLocal14 ? 0 : nLocal10));
        }
        if (!nLocal14)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal23), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal20), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal29), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal31), nLocal11));
        if (!nLocal14)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal16), 0));
        }
        if (!nLocal15)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal38), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal40), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal41), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal42), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal30), 4));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal17), nLocal6));
    }
    Name_143507760(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
    return pArg1;
}
