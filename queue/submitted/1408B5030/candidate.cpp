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

struct Buffer;
struct D2AssertSite;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140384160;
struct Object_140600FA0;
struct Object_1408B1A40;
struct Object_1409F4B40;
struct UNIT;
struct Object_1408B5030;
struct Object_1408B5030_1;
struct Object_1408B5030_2;
struct Object_1408B5030_3;
struct Object_1408B5030_5;
struct Object_1408B5030_6;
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
struct Object_1408B5030
{
    long long _unk0x00[5];
};
struct Object_1408B5030_1
{
    long long _unk0x00[68];
};
struct Object_1408B5030_2
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_1408B5030_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct D2ItemsTxt
{
    char _unk0x00[0x11A];
    unsigned short n11A;                // 0x11A
    unsigned short n11C;                // 0x11C
};
struct Object_1408B5030_5
{
    long long _unk0x00[128];
};
struct Object_1408B5030_6
{
    short n00;                          // 0x00
    char _unk0x02[0x22];
    unsigned short n24;                 // 0x24
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
int sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the caller takes 4 bytes
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
bool sub_0000000140558090(D2AssertSite*, const char*, const void*);   // 0x0000000140558090
// iblis: differs the variables are handed on by their address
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
void* sub_00000001408B3EC0(void*, void*, void*);   // 0x00000001408B3EC0
void* sub_00000001408B4A10(char*, int);   // 0x00000001408B4A10
void sub_00000001408B4B10(void*, void*, void*);   // 0x00000001408B4B10
void* sub_00000001408B4EF0(D2InventoryStrc*, int);   // 0x00000001408B4EF0
void* sub_00000001408B8550(unsigned char, int);   // 0x00000001408B8550
void sub_00000001408E03F0(void*, void*, int, unsigned char, void*, void*, Object_140600FA0);   // 0x00000001408E03F0
// iblis: differs an object is passed by value
void sub_00000001408E07A0(void*, void*, void*, int);   // 0x00000001408E07A0
void sub_00000001408E0AB0(UNIT*, UNIT*, void*, int);   // 0x00000001408E0AB0
int sub_00000001409161B0(void*, int);   // 0x00000001409161B0
int sub_0000000140916200(void*, int);   // 0x0000000140916200
int sub_00000001409162B0(UNIT*);   // 0x00000001409162B0
// iblis: differs the result is used here
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A428C0(void*, void*);   // 0x0000000140A428C0
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F60(void*, void*);   // 0x0000000140A42F60
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140B108F0(unsigned char, int);   // 0x0000000140B108F0
// iblis: differs the caller takes 4 bytes
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001408B5030
void* sub_00000001408B5030(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1408B5030 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    char aLocal6[1024];
    __stosb((unsigned char*)aLocal6, 0, 1024);
    char aLocal7[1024];
    __stosb((unsigned char*)aLocal7, 0, 1024);
    char aLocal8[1024];
    __stosb((unsigned char*)aLocal8, 0, 1024);
    char aLocal9[1024];
    __stosb((unsigned char*)aLocal9, 0, 1024);
    char aLocal10[1024];
    __stosb((unsigned char*)aLocal10, 0, 1024);
    char aLocal11[1024];
    __stosb((unsigned char*)aLocal11, 0, 1024);
    char aLocal12[1024];
    __stosb((unsigned char*)aLocal12, 0, 1024);
    char aLocal13[1024];
    __stosb((unsigned char*)aLocal13, 0, 1024);
    char aLocal14[1024];
    __stosb((unsigned char*)aLocal14, 0, 1024);
    char aLocal15[1024];
    __stosb((unsigned char*)aLocal15, 0, 1024);
    char aLocal16[1024];
    __stosb((unsigned char*)aLocal16, 0, 1024);
    Object_1408B5030_5 tLocal42 = {};
    char aLocal17[1024];
    __stosb((unsigned char*)aLocal17, 0, 1024);
    char aLocal18[1024];
    __stosb((unsigned char*)aLocal18, 0, 1024);
    unsigned char aLocal19[1024];
    __stosb((unsigned char*)aLocal19, 0, 1024);
    unsigned char aLocal20[1024];
    __stosb((unsigned char*)aLocal20, 0, 1024);
    unsigned char aLocal21[1024];
    __stosb((unsigned char*)aLocal21, 0, 1024);
    char aLocal22[1024];
    __stosb((unsigned char*)aLocal22, 0, 1024);
    Object_1408B5030_1 tLocal23;
    __stosb((unsigned char*)(&tLocal23), 0, 532);
    void* pLocal24 = StrGetStringByKey(Object_140384160((void*)"newline"));
    void* pLocal25 = pArg2;
    if ((UnitGetType((UNIT*)pLocal25) == 1 && !MONSTERS_GetHirelingAct((UNIT*)pLocal25)) || StatsGetState_1409D1C80(pLocal25, 186))
    {
        pLocal25 = sub_000000014039CEC0(sub_0000000140367E00());
    }
    int nLocal26 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x536);
    unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg3);
    D2ItemsTxt* pLocal28 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal27, nLocal26);
    if (pLocal28)
    {
        Object_1408B5030_2* pLocal29 = (Object_1408B5030_2*)sub_000000014040F000(nLocal27, sub_0000000140A40920((UNIT*)pArg3));
        if (!pLocal29)
        {
            Name_143507760(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg5)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        Object_1408B5030_3* pLocal30 = (Object_1408B5030_3*)sub_00000001408B8550(nLocal27, pLocal29->n30);
        if (!pLocal30)
        {
            Name_143507760(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg5)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        unsigned char nLocal31 = (unsigned char)sub_0000000140A406E0(pArg3);
        sub_000000014040D2A0(aLocal7, sub_0000000140F44550(pLocal30->n02));
        sub_000000014040D210(aLocal7, pLocal24);
        int nLocal32;
        int nLocal33;
        int nLocal34;
        sub_0000000140A42910((UNIT*)pArg3, (UNIT*)pLocal25, 0, &nLocal32, &nLocal33, &nLocal34, 0);
        sub_00000001408B2010((UNIT*)pArg3, aLocal9, pLocal28);
        if (ITEMSGetType(pArg3) == 19)
        {
            int nLocal35 = sub_00000001409F8A90((UNIT*)pArg3);
#line 1366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal35 >= 0 && nLocal35 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal35))
            {
                int nLocal36 = sub_0000000140B108F0(nLocal27, nLocal35);
                int nLocal37 = nLocal36 - sub_0000000140B108F0(nLocal27, 2);
                if (nLocal37)
                {
                    sub_00000001404C72F0(*(char(*)[0x400])aLocal8, (char const*)StrGetStringByKey(Object_140384160((void*)"BeltStorageModifierInfo")), nLocal37);
                    sub_000000014040D210(aLocal8, pLocal24);
                }
            }
        }
        int nLocal38 = sub_0000000140A42F60(pArg3, pLocal25);
        if (nLocal38 > 1)
        {
            if (!nLocal34)
            {
                nLocal2 = 1;
            }
            sub_00000001408B2150(aLocal10, nLocal38);
        }
        if (ITEMSIsA((UNIT*)pArg3, 45) || ITEMSIsA((UNIT*)pArg3, 50))
        {
            int nLocal39 = 0;
            int nLocal40 = 0;
            int nLocal41 = sub_0000000140A428C0(pLocal25, pArg3);
            if (nLocal41)
            {
                nLocal39 = sub_000000014040F460(pLocal28->n11A, nLocal41, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x574);
                nLocal40 = sub_000000014040F460(pLocal28->n11C, nLocal41, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x575);
            }
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x400000, 0x577, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                nLocal39 -= 10;
                nLocal40 -= 10;
            }
            if (pLocal28->n11A > 0)
            {
                if (!nLocal32)
                {
                    nLocal3 = 1;
                }
                sub_00000001408B2210((unsigned char*)aLocal11, (D2ItemsTxt*)pLocal28, nLocal39);
            }
            if (pLocal28->n11C > 0)
            {
                if (!nLocal33)
                {
                    nLocal4 = 1;
                }
                sub_00000001408B2310((unsigned char*)aLocal12, (D2ItemsTxt*)pLocal28, nLocal40);
            }
        }
        sub_000000014040D2A0(&tLocal42, sub_0000000140406C30((char*)aLocal10, nLocal31 ? 0 : nLocal2));
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal11, nLocal31 ? 0 : nLocal3));
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal12, nLocal31 ? 0 : nLocal4));
        int nLocal43 = sub_0000000140A41670((UNIT*)pArg3);
        if (nLocal43 < 8)
        {
            sub_000000014040D210(aLocal22, sub_00000001408B2410(nLocal43));
            sub_000000014040D210(aLocal22, pLocal24);
            if (!UnitGetType((UNIT*)pLocal25) && UnitGetClassEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x599) != nLocal43)
            {
                nLocal5 = 1;
            }
            sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal22, nLocal31 ? 0 : nLocal5));
        }
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal9, 0));
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal8, 0));
        if (ITEMSIsA((UNIT*)pArg3, 45))
        {
            sub_00000001408B3EC0(pArg3, aLocal17, pLocal28);
            sub_0000000140406C30((char*)aLocal17, 0);
            sub_000000014040D210(&tLocal42, aLocal17);
            if (sub_0000000140916200(pArg3, 0) >= 0 && sub_00000001409161B0(pArg3, 0) >= 0)
            {
                sub_00000001408B2870(nLocal27, pArg3, aLocal13, pLocal28);
                sub_0000000140406C30((char*)aLocal13, 0);
                sub_000000014040D210(&tLocal42, aLocal13);
            }
        }
        if (ITEMSIsA((UNIT*)pArg3, 51))
        {
            if (!UnitGetType((UNIT*)pLocal25) && UnitGetClassEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x5B4) == 3 && (!sub_0000000140A41570((UNIT*)pArg3) || sub_0000000140A41670((UNIT*)pArg3) == 3))
            {
                sub_00000001408B3450(nLocal27, (UNIT*)pArg3, aLocal15, (D2ItemsTxt*)pLocal28);
                sub_0000000140406C30((char*)aLocal15, 0);
                sub_000000014040D210(&tLocal42, aLocal15);
            }
            sub_00000001408B3210((UNIT*)pArg3, aLocal14, (D2ItemsTxt*)pLocal28);
            sub_0000000140406C30((char*)aLocal14, 0);
            sub_000000014040D210(&tLocal42, aLocal14);
        }
        if (ITEMSIsA((UNIT*)pArg3, 50) && sub_00000001409162B0((UNIT*)pArg3) > 0)
        {
            if (nLocal31)
            {
                sub_00000001408B3B30(pLocal25, (UNIT*)pArg3, aLocal16, pLocal28);
            }
            else
            {
                sub_00000001408B36A0(pLocal25, pArg3, aLocal16, pLocal28);
            }
            sub_0000000140406C30((char*)aLocal16, 0);
            sub_000000014040D210(&tLocal42, aLocal16);
        }
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x10000000, 0x5D0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            sub_00000001408B4B10(&tLocal23, pArg3, pArg2);
        }
        sub_00000001404CE460(pArg3, aLocal6);
        sub_0000000140406C30((char*)aLocal6, ITEMSDataTestFlagsDebug((UNIT*)pArg3, 256, 0x5D7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp") ? 1 : 2);
        sub_000000014040D210(&tLocal42, aLocal6);
        aLocal19[0] = 0;
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x800, 0x5DC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            char aLocal44[1024];
            __stosb((unsigned char*)aLocal44, 0, 1024);
            sub_00000001408B1A40((UNIT*)pArg3, aLocal44, (Object_1408B1A40*)pArg4, Object_140600FA0(pArg5));
            sub_000000014040D2A0(aLocal19, aLocal44);
        }
        sub_00000001408E03F0(pArg3, aLocal19, 0x400, 1, 0, pArg4, Object_140600FA0(pArg5));
        aLocal20[0] = 0;
        sub_00000001408E07A0(pLocal25, pArg3, aLocal20, 0x400);
        aLocal21[0] = 0;
        if (UnitGetMode((UNIT const*)pArg3) == 1)
        {
            sub_00000001408E0AB0((UNIT*)pLocal25, (UNIT*)pArg3, aLocal21, 0x400);
        }
        int nLocal45 = 0;
        for (; nLocal45 < pLocal30->n0C; ++nLocal45)
        {
            Object_1408B5030_6* pLocal46 = (Object_1408B5030_6*)pLocal30->a130[nLocal45];
            if (!pLocal46)
            {
                break;
            }
            int nLocal47 = pLocal46->n00;
            void* pLocal48 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x5F8);
            void* pLocal49 = sub_00000001408B4EF0((D2InventoryStrc*)pLocal48, nLocal47);
            char aLocal50[1024];
            __stosb((unsigned char*)aLocal50, 0, 1024);
            if (pLocal46->n24)
            {
                void* pLocal51 = sub_0000000140F44550(pLocal46->n24);
                void* pLocal52 = sub_0000000140F44550(0x2769);
                sub_0000000140ADADD0(aLocal50, pLocal52, pLocal51, 0);
                sub_000000014040D210(aLocal50, pLocal24);
            }
            if (pLocal49)
            {
                sub_0000000140406C30((char*)aLocal50, 2);
            }
            else
            {
                sub_0000000140406C30((char*)aLocal50, 1);
            }
            sub_000000014040D210(aLocal18, aLocal50);
        }
        if (!nLocal31)
        {
            sub_000000014033D8E0(&tLocal1, sub_00000001408B4A10((char*)(&tLocal23), 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal18, 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal7, 4));
            if ((char)aLocal21[0])
            {
                sub_000000014033D8E0(&tLocal1, pLocal24);
                sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal21, 4));
            }
            sub_000000014033D8E0(&tLocal1, pLocal24);
            if ((char)aLocal20[0])
            {
                sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal20, 2));
            }
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal19, 3));
        sub_000000014033D8E0(&tLocal1, &tLocal42);
    }
    Name_143507760(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Static_1404AAC00*)pArg5)->Static_1404AAC00::~Static_1404AAC00();
    return pArg1;
}
