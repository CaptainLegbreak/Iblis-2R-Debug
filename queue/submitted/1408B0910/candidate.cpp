// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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

struct Buffer;
struct D2AssertSite;
struct D2ItemsTxt;
struct Object_140384160;
struct Object_140600FA0;
struct Object_1408B1A40;
struct Object_1408B4150;
struct UNIT;
struct Object_1408B0910;
struct Object_1408B0910_1;
struct Object_1408B0910_2;
struct Object_1408B0910_3;
struct Object_1408B0910_4;
struct Object_1408B0910_5;
struct Object_1408B0910_6;
struct Object_1408B0910_7;
struct Object_1408B0910_8;
struct Object_1408B0910_9;
struct Object_1408B0910_11;
struct Object_1408B0910_12;
struct Object_1408B0910_13;
struct Object_1408B0910_14;
struct Object_1408B0910_15;
struct Object_1408B0910_16;
struct Object_1408B0910_17;
struct Object_1408B0910_18;
struct Object_1408B0910_19;
struct Object_1408B0910_20;
struct Object_1408B0910_21;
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
struct Object_1408B0910
{
    long long _unk0x00[6];
};
struct Object_1408B0910_1
{
    long long _unk0x00[128];
};
struct Object_1408B0910_2
{
    long long _unk0x00[128];
};
struct Object_1408B0910_3
{
    long long _unk0x00[128];
};
struct Object_1408B0910_4
{
    long long _unk0x00[128];
};
struct Object_1408B0910_5
{
    long long _unk0x00[128];
};
struct Object_1408B0910_6
{
    long long _unk0x00[128];
};
struct Object_1408B0910_7
{
    long long _unk0x00[128];
};
struct Object_1408B0910_8
{
    long long _unk0x00[128];
};
struct Object_1408B0910_9
{
    long long _unk0x00[128];
};
struct D2ItemsTxt
{
    char _unk0x00[0x11A];
    unsigned short n11A;                // 0x11A
    unsigned short n11C;                // 0x11C
};
struct Object_1408B0910_11
{
    long long _unk0x00[128];
};
struct Object_1408B0910_12
{
    long long _unk0x00[128];
};
struct Object_1408B0910_13
{
    long long _unk0x00[128];
};
struct Object_1408B0910_14
{
    long long _unk0x00[128];
};
struct Object_1408B0910_15
{
    long long _unk0x00[128];
};
struct Object_1408B0910_16
{
    int _unk0x00[133];
};
struct Object_1408B0910_17
{
    long long _unk0x00[128];
};
struct Object_1408B0910_18
{
    long long _unk0x00[128];
};
struct Object_1408B0910_19
{
    long long _unk0x00[128];
};
struct Object_1408B0910_20
{
    long long _unk0x00[128];
};
struct Object_1408B0910_21
{
    long long _unk0x00[128];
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
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
bool sub_0000000140558090(D2AssertSite*, const char*, const void*);   // 0x0000000140558090
// iblis: differs the variables are handed on by their address
int sub_00000001408B18E0(UNIT*, D2ItemsTxt*, int);   // 0x00000001408B18E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B1A40(UNIT*, void*, Object_1408B1A40*, Object_140600FA0);   // 0x00000001408B1A40
// iblis: differs an object is passed by value
void sub_00000001408B2010(UNIT*, void*, void*);   // 0x00000001408B2010
void sub_00000001408B2210(unsigned char*, D2ItemsTxt*, int);   // 0x00000001408B2210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B2310(unsigned char*, D2ItemsTxt*, int);   // 0x00000001408B2310
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408B2410(int);   // 0x00000001408B2410
void sub_00000001408B3210(UNIT*, void*, D2ItemsTxt*);   // 0x00000001408B3210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408B3D90(UNIT*, void*, void*);   // 0x00000001408B3D90
void sub_00000001408B4150(unsigned char, void*, void*, Object_1408B4150*, int);   // 0x00000001408B4150
void* sub_00000001408B45C0(UNIT*, void*);   // 0x00000001408B45C0
void* sub_00000001408B4670(void*);   // 0x00000001408B4670
void sub_00000001408B46F0(UNIT*, void*, void*);   // 0x00000001408B46F0
void* sub_00000001408B4A10(char*, int);   // 0x00000001408B4A10
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
int sub_0000000140B108F0(unsigned char, int);   // 0x0000000140B108F0
// iblis: differs the caller takes 4 bytes
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001408B0910
void* sub_00000001408B0910(void* pArg1, void* selectedItem, int nArg3, unsigned char nArg4, void* pArg5, void* pArg6)
{
#line 1922 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE(selectedItem, "selectedItem", "Tooltip cannot be generated without a target item.");
    Object_1408B0910 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = UnitGetClassEx((UNIT*)selectedItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x786);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)selectedItem);
    D2ItemsTxt* pLocal4 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal3, nLocal2);
    if (pLocal4)
    {
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = 0;
        int nLocal9 = 0;
        int nLocal10 = 0;
        Object_1408B0910_2 tLocal15 = {};
        Object_1408B0910_7 tLocal26 = {};
        Object_1408B0910_21 tLocal41 = {};
        Object_1408B0910_13 tLocal33 = {};
        Object_1408B0910_20 tLocal40 = {};
        Object_1408B0910_19 tLocal39 = {};
        Object_1408B0910_1 tLocal14 = {};
        Object_1408B0910_8 tLocal27 = {};
        Object_1408B0910_6 tLocal25 = {};
        Object_1408B0910_3 tLocal18 = {};
        Object_1408B0910_5 tLocal21 = {};
        Object_1408B0910_4 tLocal20 = {};
        Object_1408B0910_11 tLocal31 = {};
        Object_1408B0910_12 tLocal32 = {};
        Object_1408B0910_18 tLocal38 = {};
        Object_1408B0910_17 tLocal37 = {};
        Object_1408B0910_14 tLocal34 = {};
        Object_1408B0910_15 tLocal35 = {};
        Object_1408B0910_9 tLocal28 = {};
        Object_1408B0910_16 tLocal36 = {};
        void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"newline"));
        int nLocal12 = sub_0000000140A3F7E0((UNIT*)selectedItem);
        unsigned char nLocal13 = (unsigned char)sub_0000000140A406E0(selectedItem);
        if (ITEMSGetType(selectedItem) == 18)
        {
            sub_00000001408B3D90((UNIT*)selectedItem, &tLocal14, pLocal4);
            sub_000000014033D8E0(&tLocal1, &tLocal14);
            if (nArg3 & 1)
            {
                if (!sub_0000000140336790())
                {
                    sub_000000014033D8E0(&tLocal1, StrGetStringByKey(Object_140384160((void*)"UseItem")));
                    sub_000000014033D8E0(&tLocal1, pLocal11);
                }
                sub_000000014033D8E0(&tLocal1, sub_0000000140F44550(0x89E));
                sub_000000014033D8E0(&tLocal1, pLocal11);
            }
            sub_00000001404CE460(selectedItem, &tLocal15);
            sub_000000014033D8E0(&tLocal1, &tLocal15);
            Name_143507760(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg6)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        if (ITEMSGetType(selectedItem) == 19)
        {
            int nLocal16 = sub_00000001409F8A90((UNIT*)selectedItem);
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal16 >= 0 && nLocal16 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal16))
            {
                int nLocal17 = sub_0000000140B108F0(nLocal3, nLocal16) - sub_0000000140B108F0(nLocal3, 2);
                if (nLocal17)
                {
                    sub_00000001404C72F0(*(char(*)[0x400])&tLocal18, (char const*)StrGetStringByKey(Object_140384160((void*)"BeltStorageModifierInfo")), nLocal17);
                    sub_000000014040D210(&tLocal18, pLocal11);
                }
            }
        }
        int nLocal19 = sub_0000000140A41670((UNIT*)selectedItem);
        if (nLocal19 < 8)
        {
            sub_000000014040D210(&tLocal20, sub_00000001408B2410(nLocal19));
            sub_000000014040D210(&tLocal20, pLocal11);
        }
        if (!sub_0000000140A45FC0(selectedItem))
        {
            sub_00000001408B2010((UNIT*)selectedItem, &tLocal21, pLocal4);
        }
        int nLocal22 = 0;
        int nLocal23 = 0;
        int nLocal24 = 0;
        if (ITEMSIsA((UNIT*)selectedItem, 53))
        {
            sub_00000001408B45C0((UNIT*)selectedItem, &tLocal25);
        }
        if (sub_0000000140A47350((UNIT*)selectedItem))
        {
            sub_00000001408B46F0((UNIT*)selectedItem, &tLocal26, pLocal4);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 13))
        {
            sub_00000001408B4670(&tLocal27);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 45) || ITEMSIsA((UNIT*)selectedItem, 50))
        {
            sub_00000001408B1A40((UNIT*)selectedItem, &tLocal28, (Object_1408B1A40*)pArg5, Object_140600FA0(pArg6));
            int nLocal29 = 0;
            int nLocal30 = 0;
            if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x400000, 0x7F8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                nLocal29 -= 10;
                nLocal30 -= 10;
            }
            if (pLocal4->n11C > 0)
            {
                if (!nLocal23)
                {
                    nLocal8 = 1;
                }
                sub_00000001408B2310((unsigned char*)(&tLocal31), (D2ItemsTxt*)pLocal4, nLocal30);
            }
            if (pLocal4->n11A > 0)
            {
                if (!nLocal22)
                {
                    nLocal7 = 1;
                }
                sub_00000001408B2210((unsigned char*)(&tLocal32), (D2ItemsTxt*)pLocal4, nLocal29);
            }
            if (ITEMSIsA((UNIT*)selectedItem, 51))
            {
                sub_00000001408B3210((UNIT*)selectedItem, &tLocal33, (D2ItemsTxt*)pLocal4);
            }
        }
        nLocal5 = sub_00000001408B18E0((UNIT*)selectedItem, (D2ItemsTxt*)pLocal4, nLocal12);
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x817, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            if (!ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x800, 0x81A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                sub_00000001408B3D90((UNIT*)selectedItem, &tLocal14, pLocal4);
            }
        }
        else
        {
            sub_000000014040D2A0(&tLocal34, sub_0000000140F44550(0xD7F));
            sub_000000014040D210(&tLocal34, pLocal11);
        }
        sub_00000001408B4150(nLocal3, selectedItem, &tLocal14, (Object_1408B4150*)pLocal4, nArg3);
        sub_00000001404CE460(selectedItem, &tLocal15);
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal28), 3));
        if (nArg4)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal35), 3));
        }
        else
        {
            sub_000000014040D2A0(&tLocal35, StrGetStringByKey(Object_140384160((void*)"BrokenSocketInfo")));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal35), 1));
        }
        if (!nLocal13)
        {
            sub_000000014033D8E0(&tLocal1, sub_00000001408B4A10((char*)(&tLocal36), 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal34), 1));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal37), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal38), nLocal13 ? 0 : nLocal6));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal32), nLocal13 ? 0 : nLocal7));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal31), nLocal13 ? 0 : nLocal8));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal20), nLocal13 ? 0 : nLocal9));
        if (!nLocal13)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal21), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal18), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal25), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal27), nLocal10));
        if (!nLocal13)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal14), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal39), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal40), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal33), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal41), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal26), 4));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal15), nLocal5));
    }
    Name_143507760(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Static_1404AAC00*)pArg6)->Static_1404AAC00::~Static_1404AAC00();
    return pArg1;
}
