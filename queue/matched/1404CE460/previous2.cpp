// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct Object_140384160;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Registry_1409A3300;
struct UNIT;
struct Object_1404CE460;
struct Object_1404CE460_2;
struct Object_1404CE460_3;
struct Object_1404CE460_4;
struct Object_1404CE460_5;
struct Object_1404CE460_6;
struct Object_1404CE460_7;
struct Object_1404CE460_8;
struct Object_1404CE460_9;
struct D2MonStatsTxt;
struct Object_1404CE460_11;
struct Object_1404CE460_12;
struct Object_1404CE460_13;
struct Object_1404CE460_14;
struct Object_1404CE460_15;
struct Object_1404CE460_16;
struct Object_1404CE460_17;
struct Object_1404CE460_18;
struct Object_1404CE460_19;
struct Object_1404CE460_20;
struct Object_1404CE460_21;
struct Object_1404CE460_22;
struct Object_1404CE460_23;
struct Object_1404CE460_24;
struct Object_1404CE460_25;
struct Object_1404CE460_26;
struct Object_1404CE460_27;
struct Object_1404CE460_28;
struct Object_1404CE460_29;
struct Object_1404CE460_30;
struct Object_1404CE460_31;
struct Object_1404CE460_32;
struct Object_1404CE460_33;
struct Object_1404CE460_34;
struct Object_1404CE460_35;
struct Object_1404CE460_36;
struct Object_1404CE460_37;
struct Object_1404CE460_38;
struct Object_1404CE460_39;
struct Object_1404CE460_40;
struct Object_1404CE460_41;
struct Object_1404CE460_42;
struct Object_1404CE460_43;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404CE460
{
    long long _unk0x00[64];
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x78];
    unsigned short wNameStr;            // 0xFC
    char _unk0xFE[0xA];
    unsigned int n108;                  // 0x108
    char _unk0x10C[0x2];
    unsigned char n10E;                 // 0x10E
    char _unk0x10F[0x2B];
    unsigned char n13A;                 // 0x13A
    unsigned char bQuestDifficulty;     // 0x13B
    char _unk0x13C[0x18];
    unsigned char n154;                 // 0x154
};
struct Object_1404CE460_2
{
    long long _unk0x00[128];
};
struct Object_1404CE460_3
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_4
{
    unsigned short _unk0x00;
    unsigned char _unk0x02;
};
struct Object_1404CE460_5
{
    unsigned short _unk0x00;
    unsigned char _unk0x02;
};
struct Object_1404CE460_6
{
    long long _unk0x00[8];
};
struct Object_1404CE460_7
{
    long long _unk0x00[32];
};
struct Object_1404CE460_8
{
    long long _unk0x00[64];
};
struct Object_1404CE460_9
{
    long long _unk0x00[128];
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_1404CE460_11
{
    long long _unk0x00[64];
};
struct Object_1404CE460_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_13
{
    long long _unk0x00[64];
};
struct Object_1404CE460_14
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_15
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};
struct Object_1404CE460_16
{
    long long _unk0x00[64];
};
struct Object_1404CE460_17
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};
struct Object_1404CE460_18
{
    long long _unk0x00[64];
};
struct Object_1404CE460_19
{
    long long _unk0x00[64];
};
struct Object_1404CE460_20
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1404CE460_21
{
    long long _unk0x00[64];
};
struct Object_1404CE460_22
{
    long long _unk0x00[128];
};
struct Object_1404CE460_23
{
    long long _unk0x00[128];
};
struct Object_1404CE460_24
{
    long long _unk0x00[64];
};
struct Object_1404CE460_25
{
    long long _unk0x00[128];
};
struct Object_1404CE460_26
{
    char _unk0x00[0x22];
    unsigned short n22;                 // 0x22
};
struct Object_1404CE460_27
{
    int _unk0x00[51];
};
struct Object_1404CE460_28
{
    int _unk0x00[51];
};
struct Object_1404CE460_29
{
    long long _unk0x00[64];
};
struct Object_1404CE460_30
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_1404CE460_31
{
    long long _unk0x00[64];
};
struct Object_1404CE460_32
{
    long long _unk0x00[128];
};
struct Object_1404CE460_33
{
    long long _unk0x00[128];
};
struct Object_1404CE460_34
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_35
{
    long long _unk0x00[64];
};
struct Object_1404CE460_36
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_37
{
    long long _unk0x00[64];
};
struct Object_1404CE460_38
{
    long long _unk0x00[64];
};
struct Object_1404CE460_39
{
    long long _unk0x00[64];
};
struct Object_1404CE460_40
{
    long long _unk0x00[64];
};
struct Object_1404CE460_41
{
    long long _unk0x00[64];
};
struct Object_1404CE460_42
{
    long long _unk0x00[2];
};
struct Object_1404CE460_43
{
    long long _unk0x00[2];
};

extern char g_0000000145C0A055[];   // 0x0000000145C0A055
extern unsigned char g_0000000149D5FA5D;   // 0x0000000149D5FA5D
extern unsigned char g_0000000149D5FA5E;   // 0x0000000149D5FA5E
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
int sub_000000014040D060(char(&)[0xA], char const*, ...);   // 0x000000014040D060
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_00000001404D0460(int);   // 0x00000001404D0460
unsigned char sub_00000001404D0550(UNIT*, void*);   // 0x00000001404D0550
bool sub_00000001404D0660(UNIT*, void*, void*);   // 0x00000001404D0660
void sub_00000001404D0FF0(Registry_1409A3300*, void*);   // 0x00000001404D0FF0
void sub_00000001404D1020(Registry_1409A3300*, void*);   // 0x00000001404D1020
void sub_00000001404D1050(Registry_1409A3300*, void*);   // 0x00000001404D1050
void sub_00000001404D1080(Registry_1409A3300*, void*);   // 0x00000001404D1080
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
void* sub_000000014095E7E0(unsigned char, int);   // 0x000000014095E7E0
// iblis: differs the caller takes 8 bytes
void* sub_000000014095E940(unsigned char, int);   // 0x000000014095E940
// iblis: differs the caller takes 8 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A3F650(UNIT*);   // 0x0000000140A3F650
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
unsigned short sub_0000000140A3FE50(UNIT*);   // 0x0000000140A3FE50
unsigned short sub_0000000140A3FFE0(UNIT*);   // 0x0000000140A3FFE0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A40730(void*);   // 0x0000000140A40730
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
unsigned char sub_0000000140A44360(UNIT*);   // 0x0000000140A44360
int sub_0000000140A6F700(D2InventoryStrc*);   // 0x0000000140A6F700
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
int sub_0000000140AE77B0(unsigned char, void*, void*, unsigned int);   // 0x0000000140AE77B0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
int sub_0000000140F44B20();   // 0x0000000140F44B20
void sub_0000000140F4D040(void*, void*, void*, int, int);   // 0x0000000140F4D040
// iblis: differs the caller passes 5 arguments
extern "C" unsigned long long strlen(const char*);
void strcat(void*, void*);   // 0x0000000143ACF5C0

struct Ck_tLocal54 { void* v[(sizeof(Object_1404CE460_25)+7)/8]; };

// 0x00000001404CE460
void sub_00000001404CE460(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    char aLocal1[512];
    __stosb((unsigned char*)aLocal1, 0, 512);
    char aLocal2[512];
    __stosb((unsigned char*)aLocal2, 0, 512);
    char tLocal12[1024] = {};
    void* pLocal3 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"newline"));
    int nLocal5 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 154);
    Object_1404CE460_20* pLocal6 = 0;
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal7, nLocal5);
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    int nLocal9 = ITEMSGetType(pArg1);
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 164, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        char tLocal10[512];
        sub_00000001403BE0F0(tLocal10, sub_0000000140F44550(ptItemStats->wNameStr));
        sub_00000001403BE0F0(aLocal1, sub_00000001404D02D0(tLocal10));
        sub_000000014040D1E0(aLocal1, pLocal4);
        void* pLocal11 = sub_0000000140F44550(sub_0000000140A3FB10((UNIT*)pArg1, 0));
        if (pLocal11)
        {
            sub_00000001403BE0F0(aLocal2, pLocal11);
        }
        else
        {
            sub_00000001403BE0F0(aLocal2, pLocal3);
        }
        sub_000000014040D210(tLocal12, aLocal2);
        sub_0000000140406C30((char*)(tLocal12), 4);
        if (!sub_0000000140A40730(pArg1))
        {
            sub_000000014040D2A0(pArg2, aLocal1);
        }
        else
        {
            sub_000000014040D2A0(pArg2, g_0000000145C0A055);
        }
        sub_000000014040D210(pArg2, tLocal12);
    }
    else
    {
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 191, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
        {
            ((unsigned char*)pArg2)[0] = 0;
            switch (sub_0000000140A3F7E0((UNIT*)pArg1))
            {
            case 1:
            {
                Object_1404CE460_3* pPrefix = (Object_1404CE460_3*)sub_000000014095E940(nLocal7, sub_0000000140A40920((UNIT*)pArg1));
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                D2_ASSERT_TEXT(pPrefix, "pPrefix");
                if (pPrefix)
                {
                    void* pLocal14 = sub_0000000140F44550(ptItemStats->wNameStr);
                    void* pLocal15 = sub_0000000140F44550(pPrefix->n20);
                    void* pLocal16 = sub_0000000140F44550(0x6B0);
                    sub_0000000140ADADD0(pArg2, pLocal16, pLocal15, pLocal14, 0);
                }
                break;
            }
            case 2:
            {
                if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
                {
                    int nLocal17 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
                    switch (nLocal17)
                    {
                    case 0:
                        sub_000000014040D2A0(pArg2, nLocal9 == 18 ? sub_0000000140F44550(0x897) : sub_0000000140F44550(0x898));
                        break;
                    case 1:
                        sub_000000014040D2A0(pArg2, nLocal9 == 18 ? sub_0000000140F44550(0x899) : sub_0000000140F44550(0x89A));
                    }
                }
                else
                {
                    if (ITEMSIsA((UNIT*)pArg1, 7))
                    {
                        int nLocal18 = 3;
                        char tLocal19[3] = {};
                        bcSPrintf(tLocal19, (void*)3, (void*)"%d", sub_0000000140A44360((UNIT*)pArg1));
                            char tLocal20[3];
                        sub_00000001404D0FF0((Registry_1409A3300*)(tLocal20), tLocal19);
                            char tLocal21[64];
                        sub_00000001404D1050((Registry_1409A3300*)(tLocal21), sub_0000000140A441D0((UNIT*)pArg1));
                            char tLocal22[256];
                        sub_00000001403BE0C0(tLocal22, tLocal21);
                        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x8000, 238, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
                        {
                            sub_000000014040D2A0(pArg2, sub_0000000140F44550(0x1406));
                            sub_000000014040D210(pArg2, pLocal4);
                            sub_000000014040D210(pArg2, sub_0000000140F44550(0x102D));
                            sub_000000014040D210(pArg2, pLocal3);
                            sub_000000014040D210(pArg2, tLocal20);
                        }
                        else
                        {
                            sub_000000014040D2A0(pArg2, sub_0000000140F44550(0x102D));
                            sub_000000014040D210(pArg2, pLocal3);
                            sub_000000014040D210(pArg2, tLocal20);
                        }
                        sub_000000014040D210(pArg2, pLocal4);
                        sub_000000014040D210(pArg2, sub_00000001404D0460(sub_0000000140A40920((UNIT*)pArg1)));
                        sub_000000014040D210(pArg2, pLocal4);
                            char tLocal23[512];
                        sub_00000001403BE0F0(tLocal23, sub_0000000140F44550(ptItemStats->wNameStr));
                        char tLocal24[1024] = {};
                        sub_0000000140F4D040(tLocal24, tLocal22, tLocal23, sub_0000000140F44B20(), 1);
                        sub_000000014040D210(pArg2, tLocal24);
                    }
                    else
                    {
                        if (ITEMSIsA((UNIT*)pArg1, 40))
                        {
                            D2MonStatsTxt* pLocal25 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal7, (short)sub_0000000140A40920((UNIT*)pArg1));
                            void* pLocal26 = sub_0000000140F44550(ptItemStats->wNameStr);
                            void* pLocal27 = sub_0000000140F44550(pLocal25->n36);
                            void* pLocal28 = sub_0000000140F44550(0x6B4);
                            sub_0000000140ADADD0(pArg2, pLocal28, pLocal27, pLocal26, 0);
                        }
                        else
                        {
                            void* pLocal29 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 276);
                            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x800, 277, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp") && pLocal29 && sub_0000000140A6F700((D2InventoryStrc*)pLocal29))
                            {
                                void* pLocal30 = sub_0000000140F44550(ptItemStats->wNameStr);
                                void* pLocal31 = sub_0000000140F44550(0x6C0);
                                void* pLocal32 = sub_0000000140F44550(0x6B3);
                                sub_0000000140ADADD0(pArg2, pLocal32, pLocal31, pLocal30, 0);
                            }
                            else
                            {
                                    char tLocal33[512];
                                sub_00000001403BE0F0(tLocal33, sub_0000000140F44550(ptItemStats->wNameStr));
                                sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal33));
                            }
                        }
                    }
                }
                break;
            }
            case 3:
            {
                void* pLocal34 = sub_0000000140F44550(ptItemStats->wNameStr);
                void* pLocal35 = sub_0000000140F44550(0x6BF);
                void* pLocal36 = sub_0000000140F44550(0x6AF);
                sub_0000000140ADADD0(pArg2, pLocal36, pLocal35, pLocal34, 0);
                break;
            }
            case 6:
            case 8:
            case 9:
            {
                if (g_0000000149D5FA5D)
                {
                        char nLocal37[4];
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal37), (void*)"(p)");
                        char nLocal38[4];
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal38), nLocal37);
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal37), (void*)"(s)");
                        char nLocal39[4];
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal39), nLocal37);
                    sub_000000014040D2A0(pArg2, pLocal4);
                    int nLocal40 = 0;
                    for (; nLocal40 < 3; ++nLocal40)
                    {
                        Object_1404CE460_12* pLocal41 = (Object_1404CE460_12*)sub_000000014095E190(nLocal7, sub_0000000140A3FB10((UNIT*)pArg1, nLocal40));
                        Object_1404CE460_14* pLocal42 = (Object_1404CE460_14*)sub_000000014095E190(nLocal7, sub_0000000140A3FCB0((UNIT*)pArg1, nLocal40));
                        if (pLocal41)
                        {
                            if (pLocal41->n20)
                            {
                                sub_00000001403BE0F0(aLocal1, nLocal38);
                                sub_000000014040D1E0(aLocal1, sub_0000000140F44550(pLocal41->n20));
                                sub_000000014040D1E0(aLocal1, pLocal4);
                                sub_000000014040D210(pArg2, aLocal1);
                            }
                            else
                            {
                                    char tLocal43[512];
                                sub_00000001403BE0F0(tLocal43, (void*)"(");
                                strcat(tLocal43, &pLocal41->n00);
                                strcat(tLocal43, (void*)")");
                                sub_00000001403BE0F0(aLocal2, tLocal43);
                                sub_00000001403BE0F0(aLocal1, nLocal38);
                                sub_000000014040D1E0(aLocal1, aLocal2);
                                sub_000000014040D1E0(aLocal1, pLocal4);
                                sub_000000014040D210(pArg2, aLocal1);
                            }
                        }
                        if (pLocal42)
                        {
                            sub_00000001403BE0F0(aLocal1, nLocal39);
                            sub_000000014040D1E0(aLocal1, sub_0000000140F44550(pLocal42->n20));
                            sub_000000014040D1E0(aLocal1, pLocal4);
                            sub_000000014040D210(pArg2, aLocal1);
                        }
                    }
                }
                Object_1404CE460_15* pLocal44 = (Object_1404CE460_15*)sub_000000014095E7E0(nLocal7, sub_0000000140A3FE50((UNIT*)pArg1));
                Object_1404CE460_17* pLocal45 = (Object_1404CE460_17*)sub_000000014095E7E0(nLocal7, sub_0000000140A3FFE0((UNIT*)pArg1));
                if (pLocal44)
                {
                    if (pLocal44->n0C)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)sub_0000000140F44550(pLocal44->n0C)));
                        sub_00000001403BE0F0(aLocal1, sub_0000000140F44550(pLocal44->n0C));
                    }
                    else
                    {
                            char tLocal46[512];
                        sub_00000001403BE0F0(tLocal46, (void*)"(");
                        strcat(tLocal46, &pLocal44->n26);
                        strcat(tLocal46, (void*)")");
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal46)));
                        sub_00000001403BE0F0(aLocal1, tLocal46);
                    }
                }
                else
                {
                    aLocal1[0] = 0;
                }
                if (pLocal45)
                {
                    if (pLocal45->n0C)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)sub_0000000140F44550(pLocal45->n0C)));
                        if (pLocal44)
                        {
                            sub_000000014040D1E0(aLocal2, sub_0000000140F44550(pLocal45->n0C));
                        }
                        else
                        {
                            sub_00000001403BE0F0(aLocal2, sub_0000000140F44550(pLocal45->n0C));
                        }
                    }
                    else
                    {
                            char tLocal47[512];
                        sub_00000001403BE0F0(tLocal47, (void*)"(");
                        strcat(tLocal47, &pLocal45->n26);
                        strcat(tLocal47, (void*)")");
                            char tLocal48[512];
                        sub_00000001403BE0F0(tLocal48, tLocal47);
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal48)));
                        if (pLocal44)
                        {
                            sub_000000014040D1E0(aLocal2, tLocal48);
                        }
                        else
                        {
                            sub_00000001403BE0F0(aLocal2, tLocal48);
                        }
                    }
                }
                else
                {
                    aLocal2[0] = 0;
                }
                pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)sub_0000000140F44550(ptItemStats->wNameStr)));
                pLocal6 = (Object_1404CE460_20*)(&pLocal6->n03);
                if (pLocal6 >= (void*)0x400)
                {
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                    D2_ASSERT_TEXT(pLocal6 < (void*)0x400, "Len < sizeof(pszBuf)");
                    sub_000000014040D2A0(pArg2, sub_0000000140F44550(ptItemStats->wNameStr));
                    return;
                }
                    char tLocal49[512];
                sub_00000001403BE0F0(tLocal49, sub_0000000140F44550(ptItemStats->wNameStr));
                sub_000000014040D2A0(tLocal12, sub_00000001404D02D0(tLocal49));
                sub_000000014040D210(tLocal12, pLocal4);
                char tLocal50[1024] = {};
                sub_0000000140ADADD0(tLocal50, sub_0000000140F44550(0x6B6), aLocal1, aLocal2, 0);
                    char tLocal51[1024];
                if (sub_00000001404D0660((UNIT*)pArg1, tLocal51, tLocal50))
                {
                    sub_000000014040D210(tLocal12, tLocal51);
                }
                else
                {
                    sub_000000014040D210(tLocal12, tLocal50);
                }
                sub_000000014040D210(pArg2, tLocal12);
                break;
            }
            case 7:
            {
                    char tLocal52[512];
                sub_00000001403BE0F0(tLocal52, sub_0000000140F44550(ptItemStats->wNameStr));
                if (sub_0000000140A40920((UNIT*)pArg1) < 0)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal52));
                    break;
                }
                Object_1404CE460_26* pLocal53 = (Object_1404CE460_26*)sub_000000014040F100(nLocal7, sub_0000000140A40920((UNIT*)pArg1));
                if (!pLocal53)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal52));
                    break;
                }
                if (!ptItemStats->n154)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal52));
                    sub_000000014040D210(pArg2, pLocal4);
                }
                    char tLocal54[1024];
                if (sub_00000001404D0660((UNIT*)pArg1, tLocal54, sub_00000001404D02D0(sub_0000000140F44550(pLocal53->n22))))
                {
                    sub_000000014040D210(pArg2, tLocal54);
                }
                else
                {
                    sub_000000014040D210(pArg2, sub_00000001404D02D0(sub_0000000140F44550(pLocal53->n22)));
                }
                if (g_0000000149D5FA5E)
                {
                    void* pLocal55 = ITEMS_GetItemSeed((UNIT*)pArg1);
                    int nLocal56 = sub_0000000140A3F650((UNIT*)pArg1);
                        char tLocal57[204];
                    sub_00000001404D12A0(tLocal57, (void*)200, (void*)"seed:%u, modseed:%u", PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal55), nLocal56);
                        char tLocal58[204];
                    sub_00000001404D1080((Registry_1409A3300*)(tLocal58), tLocal57);
                    sub_000000014040D210(pArg2, tLocal58);
                }
                break;
            }
            case 5:
            {
                Object_1404CE460_30* pLocal59 = (Object_1404CE460_30*)sub_000000014040F000(nLocal7, sub_0000000140A40920((UNIT*)pArg1));
                if (!pLocal59)
                {
                    break;
                }
                    char tLocal60[512];
                sub_00000001403BE0F0(tLocal60, sub_0000000140F44550(ptItemStats->wNameStr));
                sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal60));
                sub_000000014040D210(pArg2, pLocal4);
                if (pLocal59->n24)
                {
                        char tLocal61[512];
                    sub_00000001403BE0F0(tLocal61, sub_0000000140F44550(pLocal59->n24));
                        char tLocal62[1024];
                    if (sub_00000001404D0660((UNIT*)pArg1, tLocal62, tLocal61))
                    {
                        sub_000000014040D210(pArg2, tLocal62);
                    }
                    else
                    {
                        char tLocal63[1024] = {};
                        sub_0000000140ADADD0(tLocal63, sub_0000000140F44550(0x2769), tLocal61, 0);
                        sub_000000014040D210(pArg2, tLocal63);
                    }
                }
                break;
            }
            case 4:
            {
                Object_1404CE460_34* pLocal64 = (Object_1404CE460_34*)sub_000000014095E190(nLocal7, sub_0000000140A3FB10((UNIT*)pArg1, 0));
                Object_1404CE460_36* pLocal65 = (Object_1404CE460_36*)sub_000000014095E190(nLocal7, sub_0000000140A3FCB0((UNIT*)pArg1, 0));
                if (pLocal64)
                {
                    if (pLocal64->n20)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)sub_0000000140F44550(pLocal64->n20)));
                        sub_00000001403BE0F0(aLocal1, sub_0000000140F44550(pLocal64->n20));
                    }
                    else
                    {
                            char tLocal66[512];
                        sub_00000001403BE0F0(tLocal66, (void*)"(");
                        strcat(tLocal66, &pLocal64->n00);
                        strcat(tLocal66, (void*)")");
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal66)));
                        sub_00000001403BE0F0(aLocal1, tLocal66);
                    }
                }
                else
                {
                    aLocal1[0] = 0;
                }
                if (pLocal65)
                {
                    if (pLocal65->n20)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)sub_0000000140F44550(pLocal65->n20)));
                        sub_000000014040D1E0(aLocal2, sub_0000000140F44550(pLocal65->n20));
                    }
                    else
                    {
                            char tLocal67[512];
                        sub_00000001403BE0F0(tLocal67, (void*)"(");
                        strcat(tLocal67, &pLocal65->n00);
                        strcat(tLocal67, (void*)")");
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal67)));
                            char tLocal68[512];
                        sub_00000001403BE0F0(tLocal68, tLocal67);
                        sub_000000014040D1E0(aLocal2, tLocal68);
                    }
                }
                else
                {
                    aLocal2[0] = 0;
                }
                pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)sub_0000000140F44550(ptItemStats->wNameStr)));
                pLocal6 = (Object_1404CE460_20*)(&pLocal6->n03);
                if (pLocal6 >= (void*)0x400)
                {
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                    D2_ASSERT_TEXT(pLocal6 < (void*)0x400, "Len < sizeof(pszBuf)");
                    sub_000000014040D2A0(pArg2, sub_0000000140F44550(ptItemStats->wNameStr));
                    return;
                }
                if (pLocal64 && !pLocal65)
                {
                    void* pLocal69 = sub_0000000140F44550(ptItemStats->wNameStr);
                    void* pLocal70 = StrGetStringByKey(Object_140384160((void*)"ItemNameMagicFormatPrefixOnly"));
                    sub_0000000140ADADD0(pArg2, pLocal70, aLocal1, pLocal69, 0);
                }
                else
                {
                    if (!pLocal64 && pLocal65)
                    {
                        void* pLocal71 = sub_0000000140F44550(ptItemStats->wNameStr);
                        void* pLocal72 = StrGetStringByKey(Object_140384160((void*)"ItemNameMagicFormatSuffixOnly"));
                        sub_0000000140ADADD0(pArg2, pLocal72, pLocal71, aLocal2, 0);
                    }
                    else
                    {
                        void* pLocal73 = sub_0000000140F44550(ptItemStats->wNameStr);
                        void* pLocal74 = sub_0000000140F44550(0x6B2);
                        sub_0000000140ADADD0(pArg2, pLocal74, aLocal1, pLocal73, aLocal2, 0);
                    }
                }
                break;
            }
            default:
#line 597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                D2_ASSERT_TEXT(false, "0");
            }
        }
        else
        {
            char tLocal75[512];
            sub_00000001403BE0F0(tLocal75, sub_0000000140F44550(ptItemStats->wNameStr));
            sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal75));
        }
    }
    sub_00000001404D0550((UNIT*)pArg1, pArg2);
    if (g_0000000149D5FA5D)
    {
        int nLocal76 = UnitGetDwGameVersion((UNIT*)pArg1);
        char tLocal77[512];
        bcSPrintf(tLocal77, (void*)512, (void*)"\n\nLevel = %d\nMod Seed = %u\nSeed = %u", ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 614, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp") ? sub_0000000140A407B0((UNIT*)pArg1) : -1, sub_0000000140A3F650((UNIT*)pArg1), nLocal76);
        char tLocal78[512];
        sub_00000001403BE0F0(tLocal78, tLocal77);
        sub_000000014040D210(pArg2, tLocal78);
    }
    if (ptItemStats->n10E)
    {
        char tLocal79[10];
        sub_000000014040D060(tLocal79, "(%i)", sub_0000000140A407B0((UNIT*)pArg1));
        char tLocal80[10];
        sub_00000001404C7360((Registry_1409A3300*)(tLocal80), tLocal79);
        sub_000000014040D210(pArg2, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014040D210(pArg2, tLocal80);
    }
    if (ptItemStats->n13A)
    {
        if (ptItemStats->bQuestDifficulty && StatsGetCurrentStat((UNIT*)pArg1, 356, 0) != sub_000000014036AEC0())
        {
            sub_0000000140406C30((char*)pArg2, 1);
        }
        else
        {
            if (ptItemStats->n80 != 0x2067656C)
            {
                sub_0000000140406C30((char*)pArg2, 14);
            }
        }
    }
    if (ptItemStats->n108 != -1)
    {
        void* pLocal81 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal81)
        {
            unsigned int nLocal82 = ptItemStats->n108;
            unsigned char nLocal83 = UnitGetGameVersion((UNIT const*)pLocal81);
            int nLocal84 = sub_0000000140AE77B0(nLocal83, pLocal81, pArg1, nLocal82);
            if (!nLocal84)
            {
                sub_0000000140406C30((char*)pArg2, 1);
            }
        }
    }
}
