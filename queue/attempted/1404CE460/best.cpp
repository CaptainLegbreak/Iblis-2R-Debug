// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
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
struct Object_140A6F700;
struct Registry_1409A3300;
struct UNIT;
struct Object_1404CE460;
struct Object_1404CE460_1;
struct Object_1404CE460_2;
struct Object_1404CE460_3;
struct Object_1404CE460_4;
struct Object_1404CE460_5;
struct Object_1404CE460_6;
struct Object_1404CE460_7;
struct Object_1404CE460_8;
struct Object_1404CE460_9;
struct Object_1404CE460_10;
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
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404CE460
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char a30[512];
    unsigned char a230[512];
    unsigned char n430;                 // 0x430
    unsigned char _unk0x431;
    unsigned short _unk0x432;
    int _unk0x434;
    void* _unk0x438[7];
    unsigned char n470;                 // 0x470
    unsigned char _unk0x471;
    unsigned short _unk0x472;
    int _unk0x474;
    void* _unk0x478[25];
    unsigned char n540;                 // 0x540
    unsigned char _unk0x541;
    unsigned short _unk0x542;
    int _unk0x544;
    void* _unk0x548[25];
    unsigned char n610;                 // 0x610
    unsigned char _unk0x611;
    unsigned short _unk0x612;
    int _unk0x614;
    void* _unk0x618[63];
    unsigned char n810;                 // 0x810
    unsigned char _unk0x811;
    unsigned short _unk0x812;
    int _unk0x814;
    void* _unk0x818[63];
};
struct Object_1404CE460_1
{
    void* _unk0x00[128];
};
struct Object_1404CE460_2
{
    void* _unk0x00[64];
};
struct Object_1404CE460_3
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x78];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0xA];
    unsigned int n108;                  // 0x108
    char _unk0x10C[0x2];
    unsigned char n10E;                 // 0x10E
    char _unk0x10F[0x2B];
    unsigned char n13A;                 // 0x13A
    unsigned char n13B;                 // 0x13B
    char _unk0x13C[0x18];
    unsigned char n154;                 // 0x154
};
struct Object_1404CE460_4
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_5
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1404CE460_6
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1404CE460_7
{
    void* _unk0x00[32];
};
struct Object_1404CE460_8
{
    void* _unk0x00[64];
};
struct Object_1404CE460_9
{
    long long _unk0x00[128];
};
struct Object_1404CE460_10
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_1404CE460_11
{
    void* _unk0x00[64];
};
struct Object_1404CE460_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_13
{
    void* _unk0x00[64];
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
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};
struct Object_1404CE460_17
{
    void* _unk0x00[64];
};
struct Object_1404CE460_18
{
    void* _unk0x00[64];
};
struct Object_1404CE460_19
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1404CE460_20
{
    void* _unk0x00[64];
};
struct Object_1404CE460_21
{
    long long _unk0x00[128];
};
struct Object_1404CE460_22
{
    long long _unk0x00[128];
};
struct Object_1404CE460_23
{
    void* _unk0x00[64];
};
struct Object_1404CE460_24
{
    long long _unk0x00[128];
};
struct Object_1404CE460_25
{
    char _unk0x00[0x22];
    unsigned short n22;                 // 0x22
};
struct Object_1404CE460_26
{
    void* _unk0x00[64];
};
struct Object_1404CE460_27
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_1404CE460_28
{
    void* _unk0x00[64];
};
struct Object_1404CE460_29
{
    long long _unk0x00[128];
};
struct Object_1404CE460_30
{
    long long _unk0x00[128];
};
struct Object_1404CE460_31
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_32
{
    void* _unk0x00[64];
};
struct Object_1404CE460_33
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_34
{
    void* _unk0x00[64];
};
struct Object_1404CE460_35
{
    void* _unk0x00[64];
};
struct Object_1404CE460_36
{
    long long _unk0x00[64];
};
struct Object_1404CE460_37
{
    long long _unk0x00[64];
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
int sub_0000000140A6F700(Object_140A6F700*);   // 0x0000000140A6F700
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

// 0x00000001404CE460
void sub_00000001404CE460(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_1404CE460 tLocal1;
    __stosb((unsigned char*)((char*)&tLocal1 + 48), 0, 512);
    __stosb((unsigned char*)((char*)&tLocal1 + 560), 0, 512);
    Object_1404CE460_1 tLocal11 = {};
    void* pLocal2 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal3 = StrGetStringByKey(Object_140384160((void*)"newline"));
    int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 154);
    Object_1404CE460_19* pLocal5 = 0;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1404CE460_3* ptItemStats = (Object_1404CE460_3*)DataTables_GetItemsTxt(nLocal6, nLocal4);
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    int nLocal8 = ITEMSGetType(pArg1);
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 164, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        Object_1404CE460_2 tLocal9;
        sub_00000001403BE0F0(&tLocal9, sub_0000000140F44550(ptItemStats->nFC));
        sub_00000001403BE0F0((char*)&tLocal1 + 48, sub_00000001404D02D0(&tLocal9));
        sub_000000014040D1E0((char*)&tLocal1 + 48, pLocal3);
        void* pLocal10 = sub_0000000140F44550(sub_0000000140A3FB10((UNIT*)pArg1, 0));
        if (pLocal10)
        {
            sub_00000001403BE0F0((char*)&tLocal1 + 560, pLocal10);
        }
        else
        {
            sub_00000001403BE0F0((char*)&tLocal1 + 560, pLocal2);
        }
        sub_000000014040D210(&tLocal11, (char*)&tLocal1 + 560);
        sub_0000000140406C30((char*)(&tLocal11), 4);
        if (!sub_0000000140A40730(pArg1))
        {
            sub_000000014040D2A0(pArg2, (char*)&tLocal1 + 48);
        }
        else
        {
            sub_000000014040D2A0(pArg2, g_0000000145C0A055);
        }
        sub_000000014040D210(pArg2, &tLocal11);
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
                Object_1404CE460_4* pPrefix = (Object_1404CE460_4*)sub_000000014095E940(nLocal6, sub_0000000140A40920((UNIT*)pArg1));
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                D2_ASSERT_TEXT(pPrefix, "pPrefix");
                if (pPrefix)
                {
                    void* pLocal13 = sub_0000000140F44550(ptItemStats->nFC);
                    void* pLocal14 = sub_0000000140F44550(pPrefix->n20);
                    void* pLocal15 = sub_0000000140F44550(0x6B0);
                    sub_0000000140ADADD0(pArg2, pLocal15, pLocal14, pLocal13, 0);
                }
                break;
            }
            case 2:
            {
                if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
                {
                    int nLocal16 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
                    switch (nLocal16)
                    {
                    case 0:
                        sub_000000014040D2A0(pArg2, nLocal8 == 18 ? sub_0000000140F44550(0x897) : sub_0000000140F44550(0x898));
                        break;
                    case 1:
                        sub_000000014040D2A0(pArg2, nLocal8 == 18 ? sub_0000000140F44550(0x899) : sub_0000000140F44550(0x89A));
                    }
                }
                else
                {
                    if (ITEMSIsA((UNIT*)pArg1, 7))
                    {
                        int nLocal17 = 3;
                        Object_1404CE460_5 tLocal18 = {};
                        bcSPrintf(&tLocal18, (void*)3, (void*)"%d", sub_0000000140A44360((UNIT*)pArg1));
                            Object_1404CE460_6 tLocal19;
                        sub_00000001404D0FF0((Registry_1409A3300*)(&tLocal19), &tLocal18);
                        sub_00000001404D1050((Registry_1409A3300*)(&tLocal1.n430), sub_0000000140A441D0((UNIT*)pArg1));
                            Object_1404CE460_7 tLocal20;
                        sub_00000001403BE0C0(&tLocal20, &tLocal1.n430);
                        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x8000, 238, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
                        {
                            sub_000000014040D2A0(pArg2, sub_0000000140F44550(0x1406));
                            sub_000000014040D210(pArg2, pLocal3);
                            sub_000000014040D210(pArg2, sub_0000000140F44550(0x102D));
                            sub_000000014040D210(pArg2, pLocal2);
                            sub_000000014040D210(pArg2, &tLocal19);
                        }
                        else
                        {
                            sub_000000014040D2A0(pArg2, sub_0000000140F44550(0x102D));
                            sub_000000014040D210(pArg2, pLocal2);
                            sub_000000014040D210(pArg2, &tLocal19);
                        }
                        sub_000000014040D210(pArg2, pLocal3);
                        sub_000000014040D210(pArg2, sub_00000001404D0460(sub_0000000140A40920((UNIT*)pArg1)));
                        sub_000000014040D210(pArg2, pLocal3);
                            Object_1404CE460_8 tLocal21;
                        sub_00000001403BE0F0(&tLocal21, sub_0000000140F44550(ptItemStats->nFC));
                        Object_1404CE460_9 tLocal22 = {};
                        sub_0000000140F4D040(&tLocal22, &tLocal20, &tLocal21, sub_0000000140F44B20(), 1);
                        sub_000000014040D210(pArg2, &tLocal22);
                    }
                    else
                    {
                        if (ITEMSIsA((UNIT*)pArg1, 40))
                        {
                            Object_1404CE460_10* pLocal23 = (Object_1404CE460_10*)sub_00000001403A85A0(nLocal6, (short)sub_0000000140A40920((UNIT*)pArg1));
                            void* pLocal24 = sub_0000000140F44550(ptItemStats->nFC);
                            void* pLocal25 = sub_0000000140F44550(pLocal23->n36);
                            void* pLocal26 = sub_0000000140F44550(0x6B4);
                            sub_0000000140ADADD0(pArg2, pLocal26, pLocal25, pLocal24, 0);
                        }
                        else
                        {
                            void* pLocal27 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 276);
                            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x800, 277, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp") && pLocal27 && sub_0000000140A6F700((Object_140A6F700*)pLocal27))
                            {
                                void* pLocal28 = sub_0000000140F44550(ptItemStats->nFC);
                                void* pLocal29 = sub_0000000140F44550(0x6C0);
                                void* pLocal30 = sub_0000000140F44550(0x6B3);
                                sub_0000000140ADADD0(pArg2, pLocal30, pLocal29, pLocal28, 0);
                            }
                            else
                            {
                                    Object_1404CE460_11 tLocal31;
                                sub_00000001403BE0F0(&tLocal31, sub_0000000140F44550(ptItemStats->nFC));
                                sub_000000014040D2A0(pArg2, sub_00000001404D02D0(&tLocal31));
                            }
                        }
                    }
                }
                break;
            }
            case 3:
            {
                void* pLocal32 = sub_0000000140F44550(ptItemStats->nFC);
                void* pLocal33 = sub_0000000140F44550(0x6BF);
                void* pLocal34 = sub_0000000140F44550(0x6AF);
                sub_0000000140ADADD0(pArg2, pLocal34, pLocal33, pLocal32, 0);
                break;
            }
            case 6:
            case 8:
            case 9:
            {
                if (g_0000000149D5FA5D)
                {
                        int nLocal35;
                    sub_00000001404D1020((Registry_1409A3300*)(&nLocal35), (void*)"(p)");
                        int nLocal36;
                    sub_00000001404D1020((Registry_1409A3300*)(&nLocal36), &nLocal35);
                    sub_00000001404D1020((Registry_1409A3300*)(&nLocal35), (void*)"(s)");
                        int nLocal37;
                    sub_00000001404D1020((Registry_1409A3300*)(&nLocal37), &nLocal35);
                    sub_000000014040D2A0(pArg2, pLocal3);
                    int nLocal38 = 0;
                    for (; nLocal38 < 3; ++nLocal38)
                    {
                        Object_1404CE460_12* pLocal39 = (Object_1404CE460_12*)sub_000000014095E190(nLocal6, sub_0000000140A3FB10((UNIT*)pArg1, nLocal38));
                        Object_1404CE460_14* pLocal40 = (Object_1404CE460_14*)sub_000000014095E190(nLocal6, sub_0000000140A3FCB0((UNIT*)pArg1, nLocal38));
                        if (pLocal39)
                        {
                            if (pLocal39->n20)
                            {
                                sub_00000001403BE0F0((char*)&tLocal1 + 48, &nLocal36);
                                sub_000000014040D1E0((char*)&tLocal1 + 48, sub_0000000140F44550(pLocal39->n20));
                                sub_000000014040D1E0((char*)&tLocal1 + 48, pLocal3);
                                sub_000000014040D210(pArg2, (char*)&tLocal1 + 48);
                            }
                            else
                            {
                                    Object_1404CE460_13 tLocal41;
                                sub_00000001403BE0F0(&tLocal41, (void*)"(");
                                strcat(&tLocal41, &pLocal39->n00);
                                strcat(&tLocal41, (void*)")");
                                sub_00000001403BE0F0((char*)&tLocal1 + 560, &tLocal41);
                                sub_00000001403BE0F0((char*)&tLocal1 + 48, &nLocal36);
                                sub_000000014040D1E0((char*)&tLocal1 + 48, (char*)&tLocal1 + 560);
                                sub_000000014040D1E0((char*)&tLocal1 + 48, pLocal3);
                                sub_000000014040D210(pArg2, (char*)&tLocal1 + 48);
                            }
                        }
                        if (pLocal40)
                        {
                            sub_00000001403BE0F0((char*)&tLocal1 + 48, &nLocal37);
                            sub_000000014040D1E0((char*)&tLocal1 + 48, sub_0000000140F44550(pLocal40->n20));
                            sub_000000014040D1E0((char*)&tLocal1 + 48, pLocal3);
                            sub_000000014040D210(pArg2, (char*)&tLocal1 + 48);
                        }
                    }
                }
                Object_1404CE460_15* pLocal42 = (Object_1404CE460_15*)sub_000000014095E7E0(nLocal6, sub_0000000140A3FE50((UNIT*)pArg1));
                Object_1404CE460_16* pLocal43 = (Object_1404CE460_16*)sub_000000014095E7E0(nLocal6, sub_0000000140A3FFE0((UNIT*)pArg1));
                if (pLocal42)
                {
                    if (pLocal42->n0C)
                    {
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)sub_0000000140F44550(pLocal42->n0C)));
                        sub_00000001403BE0F0((char*)&tLocal1 + 48, sub_0000000140F44550(pLocal42->n0C));
                    }
                    else
                    {
                        sub_00000001403BE0F0(&tLocal1.n810, (void*)"(");
                        strcat(&tLocal1.n810, &pLocal42->n26);
                        strcat(&tLocal1.n810, (void*)")");
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)(&tLocal1.n810)));
                        sub_00000001403BE0F0((char*)&tLocal1 + 48, &tLocal1.n810);
                    }
                }
                else
                {
                    tLocal1.a30[0] = 0;
                }
                if (pLocal43)
                {
                    if (pLocal43->n0C)
                    {
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)sub_0000000140F44550(pLocal43->n0C)));
                        if (pLocal42)
                        {
                            sub_000000014040D1E0((char*)&tLocal1 + 560, sub_0000000140F44550(pLocal43->n0C));
                        }
                        else
                        {
                            sub_00000001403BE0F0((char*)&tLocal1 + 560, sub_0000000140F44550(pLocal43->n0C));
                        }
                    }
                    else
                    {
                            Object_1404CE460_17 tLocal44;
                        sub_00000001403BE0F0(&tLocal44, (void*)"(");
                        strcat(&tLocal44, &pLocal43->n26);
                        strcat(&tLocal44, (void*)")");
                            Object_1404CE460_18 tLocal45;
                        sub_00000001403BE0F0(&tLocal45, &tLocal44);
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)(&tLocal45)));
                        if (pLocal42)
                        {
                            sub_000000014040D1E0((char*)&tLocal1 + 560, &tLocal45);
                        }
                        else
                        {
                            sub_00000001403BE0F0((char*)&tLocal1 + 560, &tLocal45);
                        }
                    }
                }
                else
                {
                    tLocal1.a230[0] = 0;
                }
                pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)sub_0000000140F44550(ptItemStats->nFC)));
                pLocal5 = (Object_1404CE460_19*)(&pLocal5->n03);
                if (pLocal5 >= (void*)0x400)
                {
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                    D2_ASSERT_TEXT(pLocal5 < (void*)0x400, "Len < sizeof(pszBuf)");
                    sub_000000014040D2A0(pArg2, sub_0000000140F44550(ptItemStats->nFC));
                    return;
                }
                    Object_1404CE460_20 tLocal46;
                sub_00000001403BE0F0(&tLocal46, sub_0000000140F44550(ptItemStats->nFC));
                sub_000000014040D2A0(&tLocal11, sub_00000001404D02D0(&tLocal46));
                sub_000000014040D210(&tLocal11, pLocal3);
                Object_1404CE460_21 tLocal47 = {};
                sub_0000000140ADADD0(&tLocal47, sub_0000000140F44550(0x6B6), (char*)&tLocal1 + 48, (char*)&tLocal1 + 560, 0);
                    Object_1404CE460_22 tLocal48;
                if (sub_00000001404D0660((UNIT*)pArg1, &tLocal48, &tLocal47))
                {
                    sub_000000014040D210(&tLocal11, &tLocal48);
                }
                else
                {
                    sub_000000014040D210(&tLocal11, &tLocal47);
                }
                sub_000000014040D210(pArg2, &tLocal11);
                break;
            }
            case 7:
            {
                    Object_1404CE460_23 tLocal49;
                sub_00000001403BE0F0(&tLocal49, sub_0000000140F44550(ptItemStats->nFC));
                if (sub_0000000140A40920((UNIT*)pArg1) < 0)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(&tLocal49));
                    break;
                }
                Object_1404CE460_25* pLocal50 = (Object_1404CE460_25*)sub_000000014040F100(nLocal6, sub_0000000140A40920((UNIT*)pArg1));
                if (!pLocal50)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(&tLocal49));
                    break;
                }
                if (!ptItemStats->n154)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(&tLocal49));
                    sub_000000014040D210(pArg2, pLocal3);
                }
                    Object_1404CE460_24 tLocal51;
                if (sub_00000001404D0660((UNIT*)pArg1, &tLocal51, sub_00000001404D02D0(sub_0000000140F44550(pLocal50->n22))))
                {
                    sub_000000014040D210(pArg2, &tLocal51);
                }
                else
                {
                    sub_000000014040D210(pArg2, sub_00000001404D02D0(sub_0000000140F44550(pLocal50->n22)));
                }
                if (g_0000000149D5FA5E)
                {
                    void* pLocal52 = ITEMS_GetItemSeed((UNIT*)pArg1);
                    int nLocal53 = sub_0000000140A3F650((UNIT*)pArg1);
                    sub_00000001404D12A0(&tLocal1.n470, (void*)200, (void*)"seed:%u, modseed:%u", PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal52), nLocal53);
                    sub_00000001404D1080((Registry_1409A3300*)(&tLocal1.n540), &tLocal1.n470);
                    sub_000000014040D210(pArg2, &tLocal1.n540);
                }
                break;
            }
            case 5:
            {
                Object_1404CE460_27* pLocal54 = (Object_1404CE460_27*)sub_000000014040F000(nLocal6, sub_0000000140A40920((UNIT*)pArg1));
                if (!pLocal54)
                {
                    break;
                }
                    Object_1404CE460_26 tLocal55;
                sub_00000001403BE0F0(&tLocal55, sub_0000000140F44550(ptItemStats->nFC));
                sub_000000014040D2A0(pArg2, sub_00000001404D02D0(&tLocal55));
                sub_000000014040D210(pArg2, pLocal3);
                if (pLocal54->n24)
                {
                        Object_1404CE460_28 tLocal56;
                    sub_00000001403BE0F0(&tLocal56, sub_0000000140F44550(pLocal54->n24));
                        Object_1404CE460_29 tLocal57;
                    if (sub_00000001404D0660((UNIT*)pArg1, &tLocal57, &tLocal56))
                    {
                        sub_000000014040D210(pArg2, &tLocal57);
                    }
                    else
                    {
                        Object_1404CE460_30 tLocal58 = {};
                        sub_0000000140ADADD0(&tLocal58, sub_0000000140F44550(0x2769), &tLocal56, 0);
                        sub_000000014040D210(pArg2, &tLocal58);
                    }
                }
                break;
            }
            case 4:
            {
                Object_1404CE460_31* pLocal59 = (Object_1404CE460_31*)sub_000000014095E190(nLocal6, sub_0000000140A3FB10((UNIT*)pArg1, 0));
                Object_1404CE460_33* pLocal60 = (Object_1404CE460_33*)sub_000000014095E190(nLocal6, sub_0000000140A3FCB0((UNIT*)pArg1, 0));
                if (pLocal59)
                {
                    if (pLocal59->n20)
                    {
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)sub_0000000140F44550(pLocal59->n20)));
                        sub_00000001403BE0F0((char*)&tLocal1 + 48, sub_0000000140F44550(pLocal59->n20));
                    }
                    else
                    {
                            Object_1404CE460_32 tLocal61;
                        sub_00000001403BE0F0(&tLocal61, (void*)"(");
                        strcat(&tLocal61, &pLocal59->n00);
                        strcat(&tLocal61, (void*)")");
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)(&tLocal61)));
                        sub_00000001403BE0F0((char*)&tLocal1 + 48, &tLocal61);
                    }
                }
                else
                {
                    tLocal1.a30[0] = 0;
                }
                if (pLocal60)
                {
                    if (pLocal60->n20)
                    {
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)sub_0000000140F44550(pLocal60->n20)));
                        sub_000000014040D1E0((char*)&tLocal1 + 560, sub_0000000140F44550(pLocal60->n20));
                    }
                    else
                    {
                        sub_00000001403BE0F0(&tLocal1.n610, (void*)"(");
                        strcat(&tLocal1.n610, &pLocal60->n00);
                        strcat(&tLocal1.n610, (void*)")");
                        pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)(&tLocal1.n610)));
                            Object_1404CE460_34 tLocal62;
                        sub_00000001403BE0F0(&tLocal62, &tLocal1.n610);
                        sub_000000014040D1E0((char*)&tLocal1 + 560, &tLocal62);
                    }
                }
                else
                {
                    tLocal1.a230[0] = 0;
                }
                pLocal5 = (Object_1404CE460_19*)((char*)pLocal5 + strlen((const char*)sub_0000000140F44550(ptItemStats->nFC)));
                pLocal5 = (Object_1404CE460_19*)(&pLocal5->n03);
                if (pLocal5 >= (void*)0x400)
                {
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                    D2_ASSERT_TEXT(pLocal5 < (void*)0x400, "Len < sizeof(pszBuf)");
                    sub_000000014040D2A0(pArg2, sub_0000000140F44550(ptItemStats->nFC));
                    return;
                }
                if (pLocal59 && !pLocal60)
                {
                    void* pLocal63 = sub_0000000140F44550(ptItemStats->nFC);
                    void* pLocal64 = StrGetStringByKey(Object_140384160((void*)"ItemNameMagicFormatPrefixOnly"));
                    sub_0000000140ADADD0(pArg2, pLocal64, (char*)&tLocal1 + 48, pLocal63, 0);
                }
                else
                {
                    if (!pLocal59 && pLocal60)
                    {
                        void* pLocal65 = sub_0000000140F44550(ptItemStats->nFC);
                        void* pLocal66 = StrGetStringByKey(Object_140384160((void*)"ItemNameMagicFormatSuffixOnly"));
                        sub_0000000140ADADD0(pArg2, pLocal66, pLocal65, (char*)&tLocal1 + 560, 0);
                    }
                    else
                    {
                        void* pLocal67 = sub_0000000140F44550(ptItemStats->nFC);
                        void* pLocal68 = sub_0000000140F44550(0x6B2);
                        sub_0000000140ADADD0(pArg2, pLocal68, (char*)&tLocal1 + 48, pLocal67, (char*)&tLocal1 + 560, 0);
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
            Object_1404CE460_35 tLocal69;
            sub_00000001403BE0F0(&tLocal69, sub_0000000140F44550(ptItemStats->nFC));
            sub_000000014040D2A0(pArg2, sub_00000001404D02D0(&tLocal69));
        }
    }
    sub_00000001404D0550((UNIT*)pArg1, pArg2);
    if (g_0000000149D5FA5D)
    {
        Object_1404CE460_36 tLocal70;
        bcSPrintf(&tLocal70, (void*)512, (void*)"\n\nLevel = %d\nMod Seed = %u\nSeed = %u", ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 614, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp") ? sub_0000000140A407B0((UNIT*)pArg1) : -1, sub_0000000140A3F650((UNIT*)pArg1), UnitGetDwGameVersion((UNIT*)pArg1));
        Object_1404CE460_37 tLocal71;
        sub_00000001403BE0F0(&tLocal71, &tLocal70);
        sub_000000014040D210(pArg2, &tLocal71);
    }
    if (ptItemStats->n10E)
    {
        sub_000000014040D060(*(char(*)[0xA])&tLocal1.n10, "(%i)", sub_0000000140A407B0((UNIT*)pArg1));
        sub_00000001404C7360((Registry_1409A3300*)(&tLocal1.n20), &tLocal1.n10);
        sub_000000014040D210(pArg2, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014040D210(pArg2, &tLocal1.n20);
    }
    if (ptItemStats->n13A)
    {
        if (ptItemStats->n13B && StatsGetCurrentStat((UNIT*)pArg1, 356, 0) != sub_000000014036AEC0())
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
        void* pLocal72 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal72)
        {
            unsigned int nLocal73 = ptItemStats->n108;
            unsigned char nLocal74 = UnitGetGameVersion((UNIT const*)pLocal72);
            int nLocal75 = sub_0000000140AE77B0(nLocal74, pLocal72, pArg1, nLocal73);
            if (!nLocal75)
            {
                sub_0000000140406C30((char*)pArg2, 1);
            }
        }
    }
}
