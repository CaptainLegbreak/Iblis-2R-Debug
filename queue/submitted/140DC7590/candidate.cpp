// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2UnitStrc;
struct Object_140560E70;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140DD64F0;
struct UNIT;
struct Object_140DC7590_1;
struct Object_140DC7590_2;
struct Object_140DC7590_4;
struct Object_140DC7590_4;
struct Object_140DC7590_6;
struct Object_140DC7590_7;
struct Object_140DC7590_8;
struct Object_140DC7590_9;
struct Object_140DC7590_10;
struct Object_140DC7590_11;
struct Object_140DC7590_12;
struct Object_140DC7590_13;
struct Object_140DC7590_14;
struct Object_140DC7590_15;
struct Object_140DC7590_16;
struct Object_140DC7590_17;
struct Object_140DC7590_18;
struct Object_140DC7590_19;
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
    char _unk0x107[0x1];
    int bIsLadderGame;                  // 0x108
    char _unk0x10C[0x555C];
    int dwGameFlags;                    // 0x5668
};
struct Object_140DC7590_1
{
    void* _unk0x00[4];
};
struct Object_140DC7590_2
{
    long long _unk0x00[10];
};
struct D2ClientStrc
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_140DC7590_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x2];
    unsigned short n12;                 // 0x12
    E8 n14;                             // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
};
struct Object_140DC7590_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140DC7590_7
{
    void* _unk0x00[4];
};
struct Object_140DC7590_8
{
    void* _unk0x00[4];
};
struct Object_140DC7590_9
{
    void* _unk0x00[3];
};
struct Object_140DC7590_10
{
    void* _unk0x00[3];
};
struct Object_140DC7590_11
{
    void* _unk0x00[3];
};
struct Object_140DC7590_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140DC7590_13
{
    unsigned char n00;                  // 0x00
};
struct Object_140DC7590_14
{
    void* p00;                          // 0x00
};
struct Object_140DC7590_15
{
    unsigned char n00;                  // 0x00
};
struct Object_140DC7590_16
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x13];
};
struct Object_140DC7590_17
{
    long long _unk0x00[2];
};
struct Object_140DC7590_18
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x34];
};
struct Object_140DC7590_19
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

struct E_14351A280_120
{
    ~E_14351A280_120();   // 0x00000001403871B0
    void* _unk0x00[1];
};
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_000000014034A970();   // 0x000000014034A970
void* sub_000000014034A980();   // 0x000000014034A980
void* Member_143516DB0_58(void*);   // 0x0000000140385710
void* begin(void*);   // 0x0000000140396380
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* size(void*);   // 0x000000014039A0F0
void sub_0000000140477390(void*);   // 0x0000000140477390
void* D2SaveHeadStrc(void*);   // 0x0000000140485CF0
void* sub_0000000140502C40(void*, void*);   // 0x0000000140502C40
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000140560E70(Object_140560E70*, void*);   // 0x0000000140560E70
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void* Insert(void*, void*, void*);   // 0x0000000140644300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A6A9A0(D2InventoryStrc*, int);   // 0x0000000140A6A9A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
bool sub_0000000140B990D0();   // 0x0000000140B990D0
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
void sub_0000000140C776C0(void*, unsigned char, int, unsigned short, int, unsigned short);   // 0x0000000140C776C0
void* ClientGetSaveSectionData(void*, void*);   // 0x0000000140C84120
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140DC72E0(D2GameStrc*, UNIT*, int, unsigned char, unsigned char, unsigned char, int*);   // 0x0000000140DC72E0
bool sub_0000000140DCB990(void*);   // 0x0000000140DCB990
int sub_0000000140DCBE00(void*, void*, unsigned long long, void*, int);   // 0x0000000140DCBE00
// iblis: differs the caller passes 5 arguments
bool sub_0000000140DCC2B0(void*, void*);   // 0x0000000140DCC2B0
void* sub_0000000140DCC2D0(void*, void**, void*);   // 0x0000000140DCC2D0
int sub_0000000140DCC6B0(E8);   // 0x0000000140DCC6B0
int sub_0000000140DCC700(unsigned char);   // 0x0000000140DCC700
int sub_0000000140DCC750(unsigned char);   // 0x0000000140DCC750
int sub_0000000140DCC7A0(unsigned char);   // 0x0000000140DCC7A0
void* sub_0000000140DCC7F0(void*, unsigned char, void*);   // 0x0000000140DCC7F0
void sub_0000000140DCC980(void*, UNIT*);   // 0x0000000140DCC980
unsigned char sub_0000000140DCCA90(D2GameStrc*, unsigned char);   // 0x0000000140DCCA90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DCF010(void*, void*, long long*, long long, int, int, int*);   // 0x0000000140DCF010
void* sub_0000000140DD5110(void*);   // 0x0000000140DD5110
void sub_0000000140DD5750(void*, void*, void*, void*, unsigned char);   // 0x0000000140DD5750
void sub_0000000140DD5800(void*, void*, void*, void*, unsigned char);   // 0x0000000140DD5800
void sub_0000000140DD6250(void*);   // 0x0000000140DD6250
void sub_0000000140DD6290(void*);   // 0x0000000140DD6290
bool sub_0000000140DD6410(void*, void*);   // 0x0000000140DD6410
bool sub_0000000140DD6460(void*);   // 0x0000000140DD6460
void* sub_0000000140DD64A0(void*);   // 0x0000000140DD64A0
void* sub_0000000140DD64F0(Object_140DD64F0*);   // 0x0000000140DD64F0
void sub_0000000140DD65D0(void*);   // 0x0000000140DD65D0
void sub_0000000140DD81C0(void*, void*);   // 0x0000000140DD81C0
void* sub_0000000140DD82C0(void*);   // 0x0000000140DD82C0
void sub_0000000140DD84A0(void*, void*);   // 0x0000000140DD84A0
void* sub_0000000140DD8510(void*);   // 0x0000000140DD8510
void SUNITMSG_SendUnitToClient(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140DED050
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140DC7590
int sub_0000000140DC7590(D2GameStrc* pArg1, D2ClientStrc* pArg2, void* pArg3)
{
    int nLocal1 = 0;
#line 2530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(pArg1->gameVersion != (E8)1, "ptGame->gameVersion != GameVersion::Classic");
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_140DC7590_1 tLocal4;
    sub_000000014055D2E0(&tLocal4);
    int nLocal5;
    while ((++nLocal1, nLocal5 = sub_0000000140C841C0(pArg2, (void*)(long long)nLocal1), nLocal5))
    {
        Object_140DC7590_2 tLocal6;
        sub_0000000140DCC2D0(&tLocal6, (void**)(&pArg2), (void*)(long long)nLocal1);
        Object_140DC7590_6* pLocal7 = (Object_140DC7590_6*)ClientGetSaveSectionData(pArg2, (void*)(long long)nLocal1);
        if (!sub_0000000140DD6460(&tLocal6))
        {
            int nLocal8 = sub_0000000140DCBE00(pArg1, pArg3, (long long)nLocal5, pLocal7, pArg2->n88);
            if (nLocal8)
            {
                int nLocal9 = nLocal8;
                sub_0000000140DD6250(&tLocal6);
                sub_0000000140477390(&tLocal4);
                return nLocal9;
            }
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        Object_140DC7590_4 tLocal10;
        tLocal10 = *(Object_140DC7590_4*)sub_0000000140DD64F0((Object_140DD64F0*)(&tLocal6));
        if (tLocal10.n14 != E8() && tLocal10.n14 != (E8)1)
        {
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        if (!sub_0000000140DCCA90((D2GameStrc*)pArg1, (unsigned char)tLocal10.n14))
        {
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        switch (tLocal10.n04)
        {
        case 0:
            tLocal10.n12 = 0;
            tLocal10.n04 = 2;
            tLocal10.n14 = (E8)0;
            break;
        case 1:
            tLocal10.n04 = 2;
            tLocal10.n14 = (E8)0;
        }
        if (tLocal10.n04 > 2)
        {
            int nLocal11 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal11;
        }
        if ((unsigned int)tLocal10.n0C > 0x7FFFFFFF || sub_00000001409FF0E0(pArg3) < tLocal10.n0C)
        {
            int nLocal12 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal12;
        }
        if (tLocal10.n12 && sub_0000000140B990D0() && tLocal10.n12 < sub_0000000140B990D0() - 1)
        {
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        if (tLocal10.n12 && tLocal10.n12 > sub_0000000140B990D0())
        {
            int nLocal13 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal13;
        }
        void* pLocal14 = 0;
        unsigned char nLocal15 = (pArg1->bIsLadderGame || !tLocal10.n12 || tLocal10.n12 == sub_0000000140B990D0()) && !tLocal10.n18 ? false : true;
        if (tLocal10.n18)
        {
            pLocal14 = &tLocal10.n18;
        }
        unsigned char nLocal16 = 1;
        unsigned char nLocal17 = tLocal10.n14 == (E8)1 ? true : false;
        void* proxy = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg3, tLocal10.n12, nLocal15, nLocal16, (unsigned char)tLocal10.n14, (int*)pLocal14);
#line 2651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(proxy, "proxy");
        if (!nLocal17)
        {
            STATLIST_SetUnitStat(proxy, 15, tLocal10.n0C, 0);
        }
        STATLIST_SetUnitStat(proxy, 184, tLocal10.n12, 0);
        long long nLocal19 = (long long)(&pLocal7->n40);
        void* pLocal20 = &((char*)pLocal7)[nLocal5];
        if (sub_0000000140DCF010(pArg1, proxy, &nLocal19, (long long)pLocal20, tLocal10.n08, 0, 0))
        {
            int nLocal21 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal21;
        }
        if ((void*)nLocal19 != pLocal20)
        {
            int nLocal22 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal22;
        }
        if (nLocal15 && sub_0000000140DCB990(proxy) && (!tLocal10.n18 || sub_0000000140DCC2B0(pArg3, &tLocal10.n18)))
        {
            int nLocal23 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xA76);
            void* pLocal24 = UNITS_GetInventory((Object_1409F4B40*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xA76);
            int removed = sub_0000000140A6A9A0((D2InventoryStrc*)pLocal24, nLocal23);
#line 2679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT_TEXT(removed, "removed");
            sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)proxy);
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        if (tLocal10.n18)
        {
            Object_140DC7590_7 tLocal26;
            Insert(&tLocal4, &tLocal26, &tLocal10.n18);
        }
        SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
        if (!nLocal17)
        {
            int nLocal27 = StatsGetCurrentStat((UNIT*)proxy, 15, 0);
            int nLocal28 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xA8E);
            void* pLocal29 = UnitGetClient((UNIT*)pArg3);
            sub_0000000140C776C0(pLocal29, 32, nLocal28, 15, nLocal27, 0);
        }
        if (nLocal16 && !nLocal15)
        {
            if (nLocal17)
            {
                ++nLocal3;
            }
            else
            {
                ++nLocal2;
            }
        }
        sub_0000000140DD6250(&tLocal6);
    }
    int nLocal30 = pArg1->bIsLadderGame ? sub_0000000140B990D0() : 0;
    int nLocal31 = sub_0000000140A6AAC0(pArg3);
    for (; nLocal2 < nLocal31; ++nLocal2)
    {
        void* proxy = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal30, 0, 1, 0, 0);
#line 2725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(proxy, "proxy");
        STATLIST_SetUnitStat(proxy, 184, nLocal30, 0);
        SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
        int nLocal33 = StatsGetCurrentStat((UNIT*)proxy, 15, 0);
        int nLocal34 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xAAC);
        void* pLocal35 = UnitGetClient((UNIT*)pArg3);
        sub_0000000140C776C0(pLocal35, 32, nLocal34, 15, nLocal33, 0);
    }
    Object_140DC7590_8 tLocal36;
    sub_0000000140DCC7F0(&tLocal36, (unsigned char)pArg1->gameVersion, pArg3);
    int nLocal37 = pArg1->dwGameFlags & 0x800 ? sub_0000000140DCC700((unsigned char)pArg1->gameVersion) : sub_0000000140DCC6B0(pArg1->gameVersion);
    int nLocal38 = pArg1->dwGameFlags & 0x800 ? sub_0000000140DCC7A0((unsigned char)pArg1->gameVersion) : sub_0000000140DCC750((unsigned char)pArg1->gameVersion);
    void* pLocal39 = &tLocal36;
    Object_140DC7590_9 tLocal40;
    sub_0000000140DD81C0(pLocal39, &tLocal40);
    Object_140DC7590_10 tLocal41;
    sub_0000000140DD84A0(pLocal39, &tLocal41);
    for (; sub_0000000140DD6410(&tLocal40, &tLocal41); sub_0000000140DD65D0(&tLocal40))
    {
        Object_140DC7590_12* pLocal42 = (Object_140DC7590_12*)sub_0000000140DD64A0(&tLocal40);
        if (!sub_0000000140560E70((Object_140560E70*)(&tLocal4), sub_0000000140DD5110(pLocal42)))
        {
            Object_140DC7590_11 tLocal43;
            Member_143516DB0_58(&tLocal43);
            if (nLocal37 == pLocal42->n00)
            {
                void* pLocal44 = sub_000000014034A970();
                sub_00000001403990B0(&tLocal43, sub_0000000140348280(pLocal44));
                Object_140DC7590_13 tLocal46 = {};
                unsigned char nLocal45 = tLocal46.n00;
                unsigned char nLocal47 = nLocal45;
                unsigned char nLocal48 = nLocal47;
                void* pLocal50;
                void* pLocal49 = ((Object_140DC7590_14*)sub_0000000140502C40(&pLocal50, &tLocal43))->p00;
                void* pLocal51 = pLocal49;
                void* pLocal52 = pLocal51;
                void* pLocal53 = sub_0000000140DD8510(pLocal44);
                void* pLocal54 = sub_0000000140DD82C0(pLocal44);
                void* pLocal55;
                sub_0000000140DD5750(&pLocal55, pLocal54, pLocal53, pLocal52, nLocal48);
            }
            else
            {
                if (nLocal38 == pLocal42->n00)
                {
                    void* pLocal56 = sub_000000014034A980();
                    sub_00000001403990B0(&tLocal43, sub_0000000140348280(pLocal56));
                    Object_140DC7590_15 tLocal58 = {};
                    unsigned char nLocal57 = tLocal58.n00;
                    unsigned char nLocal59 = nLocal57;
                    unsigned char nLocal60 = nLocal59;
                    void* pLocal62;
                    void* pLocal61 = ((Object_140DC7590_14*)sub_0000000140502C40(&pLocal62, &tLocal43))->p00;
                    void* pLocal63 = pLocal61;
                    void* pLocal64 = pLocal63;
                    void* pLocal65 = sub_0000000140DD8510(pLocal56);
                    void* pLocal66 = sub_0000000140DD82C0(pLocal56);
                    void* pLocal67;
                    sub_0000000140DD5800(&pLocal67, pLocal66, pLocal65, pLocal64, nLocal60);
                }
            }
            if (sub_0000000140509210(&tLocal43))
            {
                void* pLocal68 = sub_00000001405DB810((unsigned char)pArg1->gameVersion);
                int nLocal69 = pLocal42->n00;
                SrvPrint(6, (void*)"Ignoring consumable license %u, only awarding Deluxe (%u) or Ultimate (%u) for GameVersion %s", nLocal69, nLocal37, nLocal38, pLocal68);
                ((E_14351A280_120*)(&tLocal43))->E_14351A280_120::~E_14351A280_120();
                continue;
            }
            else
            {
                SrvPrint(6, (void*)"Creating delivery stash for consumable license %s (%u); INFO: Deluxe (%u) Ultimate (%u); GameVersion %s", pLocal42->n00 == nLocal37 ? (void*)"Deluxe" : (void*)(pLocal42->n00 == nLocal38 ? (void*)"Ultimate" : (void*)"Unknown"), pLocal42->n00, nLocal37, nLocal38, sub_00000001405DB810((unsigned char)pArg1->gameVersion));
            }
            long long nLocal70 = (long long)begin(&tLocal43);
            void* pLocal71 = (void*)(nLocal70 + (long long)size(&tLocal43));
            Object_140DC7590_16 tLocal72;
            tLocal72.n00 = pLocal42->n00;
            *(Object_140DC7590_17*)(&tLocal72.n04) = *(Object_140DC7590_17*)(&pLocal42->n04);
            int nLocal73 = !pArg1->bIsLadderGame;
            int nLocal74 = 1;
            Object_140DC7590_18 tLocal75;
            D2SaveHeadStrc(&tLocal75);
            int nLocal76 = 0;
            for (; nLocal76 < nLocal74 && (char*)pLocal71 - nLocal70 >= (void*)64; ++nLocal76)
            {
                tLocal75.n00 = -0x55AA55AB;
#line 2830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT(!memcmp(&tLocal75, (const void*)nLocal70, 4), "memcmp(&header.magic, first, sizeof(header.magic)) == 0");
                memcpy(&tLocal75, (const void*)nLocal70, 64);
                nLocal70 += 64;
                void* proxy = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg3, 0, 1, *(unsigned char*)((char*)&nLocal73 + 0), 0, (int*)(&tLocal72));
#line 2835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT(proxy, "proxy");
                int nLocal78 = sub_0000000140DCF010(pArg1, proxy, &nLocal70, (long long)pLocal71, tLocal75.n08, 0, 0);
#line 2838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT(!nLocal78, "parsed == PLAYERLOAD_ERROR_NONE");
                if (sub_0000000140DCB990(proxy))
                {
                    int nLocal79 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB1B);
                    void* pLocal80 = UNITS_GetInventory((Object_1409F4B40*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB1B);
                    int removed = sub_0000000140A6A9A0((D2InventoryStrc*)pLocal80, nLocal79);
#line 2844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT_TEXT(removed, "removed");
                    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)proxy);
                    continue;
                }
                sub_0000000140DCC980(pArg1, (UNIT*)proxy);
                STATLIST_SetUnitStat(proxy, 184, 0, 0);
                SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
                int nLocal82 = StatsGetCurrentStat((UNIT*)proxy, 15, 0);
                int nLocal83 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB25);
                void* pLocal84 = UnitGetClient((UNIT*)pArg3);
                sub_0000000140C776C0(pLocal84, 32, nLocal83, 15, nLocal82, 0);
            }
            ((E_14351A280_120*)(&tLocal43))->E_14351A280_120::~E_14351A280_120();
        }
    }
    if (IsFeatureAvailable((unsigned char)pArg1->gameVersion, 2))
    {
        if (nLocal3 < 1)
        {
            void* proxy = sub_0000000140DC72E0((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal30, 0, 1, 1, 0);
#line 2863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT_TEXT(proxy, "proxy");
            STATLIST_SetUnitStat(proxy, 184, nLocal30, 0);
            SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
        }
        else
        {
            if (nLocal3 > 1)
            {
                int nLocal86 = 27;
                sub_0000000140DD6290(&tLocal36);
                sub_0000000140477390(&tLocal4);
                return nLocal86;
            }
        }
    }
    int nLocal87 = 0;
    sub_0000000140DD6290(&tLocal36);
    sub_0000000140477390(&tLocal4);
    return nLocal87;
}
