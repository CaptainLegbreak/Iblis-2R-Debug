// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014048B790(D2AssertSite*, const char*, ...);   // 0x000000014048B790
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140384160;
struct Object_14069E520;
struct Object_1409F4B40;
struct Object_1415D8460_1;
struct Object_143F52FE0;
struct Object_143F53000;
struct UNIT;
struct Object_143F84AC0;
struct Object_143F84AC0_1;
struct Object_143F84AC0_2;
struct Object_143F84AC0_3;
struct Object_143F84AC0_4;
struct Object_143F84AC0_5;
struct Object_143F84AC0_6;
struct Object_143F84AC0_7;
struct Object_143F84AC0_8;
struct Object_143F84AC0_9;
struct Object_143F84AC0_10;
struct Object_143F84AC0_11;
struct Object_143F84AC0_12;
struct Object_143F84AC0_13;
struct Object_143F84AC0_14;
struct Object_143F84AC0_15;
struct Object_143F84AC0_16;
struct Object_143F84AC0_17;
struct Object_143F84AC0_18;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F84AC0
{
    int a00[1];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned char _unk0x18;
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* _unk0x50[1];
    void* p58;                          // 0x58
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    unsigned char n70;                  // 0x70
    unsigned char n71;                  // 0x71
    unsigned char n72;                  // 0x72
    unsigned char _unk0x73;
    int n74;                            // 0x74
    int n78;                            // 0x78
    int _unk0x7C;
    int n80;                            // 0x80
    int _unk0x84;
    void* _unk0x88[2];
    int a98[1];
    int n9C;                            // 0x9C
    int aA0[1];
    int nA4;                            // 0xA4
    void* pA8;                          // 0xA8
};
struct Object_143F84AC0_1
{
    long long _unk0x00[5];
};
struct Object_143F84AC0_2
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7E];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7F];
    unsigned char n100;                 // 0x100
    unsigned char n101;                 // 0x101
    char _unk0x102[0x7E];
    unsigned char n180;                 // 0x180
    unsigned char n181;                 // 0x181
    char _unk0x182[0x7E];
};
struct Object_143F84AC0_4
{
    int n00;                            // 0x00
};
struct Object_143F84AC0_5
{
    int n00;                            // 0x00
};
struct Object_143F84AC0_6
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};
struct Object_143F84AC0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143F84AC0_8
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_9
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_10
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F84AC0_12
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_13
{
    long long _unk0x00[2];
};
struct Object_143F84AC0_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F84AC0_15
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_16
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_143F84AC0_17
{
    long long _unk0x00[5];
};
struct Object_143F84AC0_18
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern unsigned char g_00000001489D0E6E;   // 0x00000001489D0E6E
extern unsigned char g_00000001489D0E6F;   // 0x00000001489D0E6F
extern unsigned char g_00000001489D0E70;   // 0x00000001489D0E70
extern char g_00000001489D0E71[];   // 0x00000001489D0E71
extern char g_00000001489D0E72[];   // 0x00000001489D0E72
extern char g_00000001489D0E73[];   // 0x00000001489D0E73
extern char g_0000000149C94370[];   // 0x0000000149C94370
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void sub_00000001403667D0(void*, int, int);   // 0x00000001403667D0
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the caller takes 4 bytes
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000140511370(int);   // 0x0000000140511370
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014074AE70(void*, void*);   // 0x000000014074AE70
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_00000001409D28E0(void*);   // 0x00000001409D28E0
int sub_00000001409D2930(void*);   // 0x00000001409D2930
int sub_00000001409D2980(void*);   // 0x00000001409D2980
int sub_00000001409D29D0(void*);   // 0x00000001409D29D0
int sub_00000001409D2A20(void*);   // 0x00000001409D2A20
int sub_00000001409D2B60(void*);   // 0x00000001409D2B60
int sub_00000001409D2BB0(void*);   // 0x00000001409D2BB0
int sub_00000001409D2C00(void*);   // 0x00000001409D2C00
int sub_00000001409D2C50(void*);   // 0x00000001409D2C50
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
void sub_0000000140A00380(UNIT*);   // 0x0000000140A00380
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F44C50(void*, int, int);   // 0x0000000140F44C50
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_143F84AC0_13 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
void sub_0000000143F52FE0(Object_143F52FE0*, int);   // 0x0000000143F52FE0
void sub_0000000143F53000(Object_143F53000*, int);   // 0x0000000143F53000
void* sub_0000000143F84A40(void*, unsigned char, int);   // 0x0000000143F84A40
void* sub_0000000143F88200(void*, void*);   // 0x0000000143F88200
void* sub_0000000143F88580(void*, void*);   // 0x0000000143F88580
void* sub_0000000143F888F0(void*);   // 0x0000000143F888F0

// 0x0000000143F84AC0
void sub_0000000143F84AC0(void* pArg1, void* pArg2, Object_143F84AC0_16* pArg3)
{
    Object_143F84AC0 tLocal2;
    void* pLocal1 = Allocator_143E5C680(&tLocal2.n70);
    void* pLocal3 = sub_000000014039EFD0((UNIT*)pArg2);
    Object_143F84AC0_1 tLocal4;
    String_143E5C680(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"CharacterName");
    if (pLocal5)
    {
        Object_143F84AC0_2 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
    }
    tLocal2.n6C = 0;
    tLocal2.n64 = 0;
    Object_143F84AC0_3 tLocal7;
    tLocal7.n180 = g_00000001489D0E6E;
    __stosb((unsigned char*)(&tLocal7.n181), 0, 127);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
    tLocal2.n24 = 0;
    for (; (void*)(long long)tLocal2.n24 < sub_0000000143F888F0(g_0000000149C94370); ++tLocal2.n24)
    {
        tLocal2.p10 = 0;
        void* pLocal9 = 0;
        *(int*)((char*)&tLocal2 + 0) = 0;
        tLocal2.n04 = 0;
        tLocal7.n00 = g_00000001489D0E6F;
        __stosb((unsigned char*)(&tLocal7.n01), 0, 127);
        tLocal7.n100 = g_00000001489D0E70;
        __stosb((unsigned char*)(&tLocal7.n101), 0, 127);
        int nLocal10 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F84AC0_4*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)tLocal2.n24))->n00, 0);
        if (nLocal10 > (tLocal2.n80 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, ((Object_143F84AC0_4*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)tLocal2.n24))->n00, 0)))
        {
            tLocal2.a00[0] = 3;
        }
        else
        {
            if (nLocal10 < tLocal2.n80)
            {
                tLocal2.a00[0] = 1;
            }
        }
        switch (((Object_143F84AC0_4*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)tLocal2.n24))->n00)
        {
        case 13:
            tLocal2.n6C = nLocal10;
            sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"CurrentXP");
            break;
        case 12:
            sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            sub_0000000140366AB0(&tLocal7.n180, &tLocal7);
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"Level");
            break;
        case 30:
            tLocal2.n64 = nLocal10;
            sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"NextLevelXP");
            break;
        case 0:
            sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"StrengthStat");
            break;
        case 2:
            sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"DexStat");
            break;
        case 6:
        {
            tLocal2.n74 = StatsGetCurrentMaxHP((UNIT*)pArg2) >> 8;
            nLocal10 = sub_0000000140511370(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 332)) * tLocal2.n74 / 100;
            if (!UnitIsDead((UNIT*)pArg2) && nLocal10 < 0)
            {
                nLocal10 = 1;
            }
            bcSPrintf(&tLocal7.n80, (void*)128, (void*)"%d / %d", nLocal10, tLocal2.n74);
            sub_0000000140366AB0(&tLocal7, &tLocal7.n80);
            int nLocal11 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 7, 0) >> 8;
            if (nLocal11 < tLocal2.n74)
            {
                tLocal2.a00[0] = 3;
            }
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"HPStat");
            break;
        }
        case 21:
        {
            *(int*)((char*)&tLocal2 + 160) = 0;
            tLocal2.nA4 = 0;
            *(int*)((char*)&tLocal2 + 152) = 0;
            tLocal2.n9C = 0;
            void* pLocal12 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 353);
            tLocal2.p58 = 0;
            tLocal2.p38 = 0;
            if (pLocal12)
            {
                tLocal2.p58 = INVENTORY_GetCompositItem(pLocal12, 5);
                tLocal2.p38 = INVENTORY_GetCompositItem(pLocal12, 6);
                if (!sub_0000000140A4A4B0(tLocal2.p58) || !ITEMSIsA((UNIT*)tLocal2.p58, 45))
                {
                    tLocal2.p58 = 0;
                }
                if (!sub_0000000140A4A4B0(tLocal2.p38) || !ITEMSIsA((UNIT*)tLocal2.p38, 45))
                {
                    tLocal2.p38 = 0;
                }
                if (tLocal2.p38 && !tLocal2.p58 && ITEMS_CheckWeaponIfTwoHanded(tLocal2.p38))
                {
                    tLocal2.p58 = tLocal2.p38;
                    tLocal2.p38 = 0;
                }
            }
            bool nLocal13 = sub_00000001409FF520(pArg2) && (tLocal2.p58 || tLocal2.p38);
            sub_0000000140A00380((UNIT*)pArg2);
            tLocal2.p40 = tLocal2.p58;
            tLocal2.pA8 = tLocal2.p38;
            tLocal2.n08 = 0;
            for (; tLocal2.n08 < 2; ++tLocal2.n08)
            {
                tLocal2.a00[tLocal2.n08] = 0;
                if (nLocal13)
                {
                    tLocal2.n72 = 1;
                    if (tLocal2.p40 && sub_0000000140913120((UNIT*)tLocal2.p40, 0))
                    {
                        sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)tLocal2.p40, 1);
                    }
                    if (tLocal2.pA8 && sub_0000000140913120((UNIT*)tLocal2.pA8, 0))
                    {
                        sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)tLocal2.pA8, 0);
                    }
                }
                int nLocal14 = 0;
                int nLocal15 = 0;
                if (tLocal2.p40)
                {
                    if (ITEMS_CheckWeaponIfTwoHanded(tLocal2.p40))
                    {
                        nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0);
                        nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0);
                    }
                    else
                    {
                        nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
                        nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
                    }
                }
                else
                {
                    nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
                    nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
                    int nLocal16 = 1;
                    nLocal14 = ((Object_143F84AC0_5*)sub_00000001404AA3B0(&nLocal14, &nLocal16))->n00;
                    int nLocal17 = 2;
                    nLocal15 = ((Object_143F84AC0_5*)sub_00000001404AA3B0(&nLocal15, &nLocal17))->n00;
                }
                tLocal2.n48 = sub_0000000140912590((UNIT*)pArg2, 111, 0);
                nLocal14 += tLocal2.n48;
                nLocal15 += tLocal2.n48;
                int nLocal18 = StatsGetCurrentStat((UNIT*)pArg2, 25, 0);
                tLocal2.n30 = StatsGetCurrentStat((UNIT*)pArg2, 18, 0);
                tLocal2.n78 = StatsGetCurrentStat((UNIT*)pArg2, 17, 0);
                if (tLocal2.n30 + tLocal2.n48 > 0)
                {
                    tLocal2.a00[tLocal2.n08] = 3;
                }
                else
                {
                    if (tLocal2.n30 + tLocal2.n48 < 0)
                    {
                        tLocal2.a00[tLocal2.n08] = 1;
                    }
                }
                int nLocal19 = StatsGetCurrentStat((UNIT*)pArg2, 185, 0);
                int nLocal20 = StatsGetCurrentStat((UNIT*)pArg2, 186, 0);
                nLocal14 += nLocal19;
                nLocal15 += nLocal20;
                int nLocal21 = 1;
                nLocal14 = ((Object_143F84AC0_5*)sub_00000001404AA3B0(&nLocal14, &nLocal21))->n00;
                int nLocal22 = nLocal14 + 1;
                nLocal15 = ((Object_143F84AC0_5*)sub_00000001404AA3B0(&nLocal15, &nLocal22))->n00;
                if (tLocal2.p40)
                {
                    tLocal2.n2C = (short)sub_0000000140A470B0((UNIT*)tLocal2.p40);
                    if (tLocal2.n2C)
                    {
                        int nLocal23 = StatsGetCurrentStat((UNIT*)pArg2, 0, 0) * tLocal2.n2C / 100;
                        int nLocal24 = nLocal18;
                        nLocal18 = nLocal24 + nLocal23;
                    }
                    tLocal2.n2C = (short)sub_0000000140A471C0((UNIT*)tLocal2.p40);
                    if (tLocal2.n2C)
                    {
                        int nLocal25 = StatsGetCurrentStat((UNIT*)pArg2, 2, 0) * tLocal2.n2C / 100;
                        int nLocal26 = nLocal18;
                        nLocal18 = nLocal26 + nLocal25;
                    }
                    int nLocal27 = SKILLS_GetWeaponMasteryBonus(pArg2, tLocal2.p40, 0, 1);
                    int nLocal28 = nLocal18;
                    nLocal18 = nLocal28 + nLocal27;
                }
                else
                {
                    Object_143F84AC0_6* pLocal29 = (Object_143F84AC0_6*)sub_00000001403A85A0(nLocal8, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 471));
                    if (pLocal29 && (short)pLocal29->a90[(unsigned int)sub_000000014036AEC0()] == 1)
                    {
                        int nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 2, 0);
                        int nLocal31 = nLocal18;
                        nLocal18 = nLocal31 + nLocal30;
                    }
                    else
                    {
                        int nLocal32 = StatsGetCurrentStat((UNIT*)pArg2, 0, 0);
                        int nLocal33 = nLocal18;
                        nLocal18 = nLocal33 + nLocal32;
                    }
                }
                int nLocal34 = -90;
                nLocal18 = ((Object_143F84AC0_5*)sub_00000001404AA3B0(&nLocal18, &nLocal34))->n00;
                tLocal2.n30 += nLocal18;
                tLocal2.n78 += nLocal18;
                int nLocal35 = sub_000000014040F460(nLocal14, tLocal2.n30, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 486);
                int nLocal36 = nLocal14;
                nLocal14 = nLocal36 + nLocal35;
                int nLocal37 = sub_000000014040F460(nLocal15, tLocal2.n78, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 487);
                int nLocal38 = nLocal15;
                nLocal15 = nLocal38 + nLocal37;
                    Object_143F84AC0_7 aLocal39[4];
                *(int*)((char*)&aLocal39 + 0) = 48;
                *(int*)((char*)&aLocal39 + 4) = 49;
                *(int*)((char*)&aLocal39 + 8) = 1;
                *(int*)((char*)&aLocal39 + 12) = 50;
                *(int*)((char*)&aLocal39 + 16) = 51;
                *(int*)((char*)&aLocal39 + 20) = 9;
                *(int*)((char*)&aLocal39 + 24) = 52;
                *(int*)((char*)&aLocal39 + 28) = 53;
                *(int*)((char*)&aLocal39 + 32) = 3;
                *(int*)((char*)&aLocal39 + 36) = 54;
                *(int*)((char*)&aLocal39 + 40) = 55;
                *(int*)((char*)&aLocal39 + 44) = 3;
                tLocal2.n28 = 0;
                for (; tLocal2.n28 < 4; ++tLocal2.n28)
                {
                    tLocal2.n1C = StatsGetCurrentStat((UNIT*)pArg2, aLocal39[tLocal2.n28].n00, 0);
                    tLocal2.n20 = StatsGetCurrentStat((UNIT*)pArg2, aLocal39[tLocal2.n28].n04, 0);
                    if (tLocal2.n1C || tLocal2.n20)
                    {
                        tLocal2.a00[tLocal2.n08] = aLocal39[tLocal2.n28].n08;
                    }
                    nLocal14 += tLocal2.n1C;
                    nLocal15 += tLocal2.n20;
                }
                tLocal2.n1C = StatsGetCurrentStat((UNIT*)pArg2, 57, 0);
                tLocal2.n20 = StatsGetCurrentStat((UNIT*)pArg2, 58, 0);
                if (tLocal2.n1C || tLocal2.n20)
                {
                    tLocal2.n4C = StatsGetCurrentStat((UNIT*)pArg2, 101, 0);
                    if (tLocal2.n4C <= 0)
                    {
                        tLocal2.n60 = StatsGetCurrentStat((UNIT*)pArg2, 326, 0);
                        if (tLocal2.n60 < 1)
                        {
                            tLocal2.n60 = 1;
                        }
                        tLocal2.n4C = StatsGetCurrentStat((UNIT*)pArg2, 59, 0) / tLocal2.n60;
                    }
                    tLocal2.n1C = tLocal2.n1C * tLocal2.n4C >> 8;
                    tLocal2.n20 = tLocal2.n20 * tLocal2.n4C >> 8;
                    tLocal2.a00[tLocal2.n08] = 2;
                    nLocal14 += tLocal2.n1C;
                    nLocal15 += tLocal2.n20;
                }
                tLocal2.aA0[tLocal2.n08] = nLocal14;
                tLocal2.a98[tLocal2.n08] = nLocal15;
                tLocal2.p40 = tLocal2.p38;
                tLocal2.pA8 = tLocal2.p58;
                if (!nLocal13)
                {
                    break;
                }
            }
            if (nLocal13)
            {
                sub_0000000140A00380((UNIT*)pArg2);
            }
            void* pLocal40 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal41 = sub_00000001406994F0(pLocal40, (void*)"DamageStatTop");
            void* pLocal42 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal43 = sub_00000001406994F0(pLocal42, (void*)"DamageStatBottom");
            void* pLocal44 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal45 = sub_00000001406994F0(pLocal44, (void*)"DamageStat");
            if (nLocal13)
            {
                tLocal2.p10 = pLocal41;
                pLocal9 = pLocal43;
                bcSPrintf(&tLocal7.n80, (void*)128, (void*)"%d-%d", tLocal2.aA0[0], tLocal2.a98[0]);
                sub_0000000140366AB0(&tLocal7, &tLocal7.n80);
                bcSPrintf(&tLocal7.n80, (void*)128, (void*)"%d-%d", tLocal2.aA0[1], tLocal2.a98[1]);
                sub_0000000140366AB0(&tLocal7.n100, &tLocal7.n80);
                    Object_143F84AC0_8 tLocal46;
                from_c_str((Object_140384160*)(&tLocal46), g_00000001489D0E71);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal45, &tLocal46);
            }
            else
            {
                void* pLocal47 = sub_000000014074AE70(pArg1, (void*)"Damage");
                tLocal2.p10 = sub_00000001406994F0(pLocal47, (void*)"DamageStat");
                bcSPrintf(&tLocal7.n80, (void*)128, (void*)"%d-%d", tLocal2.aA0[0], tLocal2.a98[0]);
                sub_0000000140366AB0(&tLocal7, &tLocal7.n80);
                    Object_143F84AC0_9 tLocal48;
                from_c_str((Object_140384160*)(&tLocal48), g_00000001489D0E72);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal41, &tLocal48);
                    Object_143F84AC0_10 tLocal49;
                from_c_str((Object_140384160*)(&tLocal49), g_00000001489D0E73);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal43, &tLocal49);
            }
            break;
        }
        case 31:
        {
            nLocal10 = UNITS_GetDefense(pArg2);
            if (sub_00000001409D28E0(pArg2))
            {
                tLocal2.a00[0] = 3;
            }
            sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"ArmorClass");
            break;
        }
        case 39:
        case 41:
        case 43:
        case 45:
        {
            Object_143F84AC0_11* pLocal50 = (Object_143F84AC0_11*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal8, sub_000000014036AEC0());
            int nLocal51 = 0;
            switch (((Object_143F84AC0_4*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)tLocal2.n24))->n00)
            {
            case 39:
            {
                if (sub_00000001409D2930(pArg2))
                {
                    tLocal2.a00[0] = 3;
                }
                if (sub_00000001409D2B60(pArg2))
                {
                    tLocal2.a00[0] = 1;
                }
                nLocal51 = StatsGetCurrentStat((UNIT*)pArg2, 40, 0);
                tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"FireText");
                break;
            }
            case 41:
            {
                if (sub_00000001409D29D0(pArg2))
                {
                    tLocal2.a00[0] = 3;
                }
                if (sub_00000001409D2C00(pArg2))
                {
                    tLocal2.a00[0] = 1;
                }
                nLocal51 = StatsGetCurrentStat((UNIT*)pArg2, 42, 0);
                tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"LightningText");
                break;
            }
            case 43:
            {
                if (sub_00000001409D2980(pArg2))
                {
                    tLocal2.a00[0] = 3;
                }
                if (sub_00000001409D2BB0(pArg2))
                {
                    tLocal2.a00[0] = 1;
                }
                nLocal51 = StatsGetCurrentStat((UNIT*)pArg2, 44, 0);
                tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"ColdText");
                break;
            }
            case 45:
            {
                if (sub_00000001409D2A20(pArg2))
                {
                    tLocal2.a00[0] = 3;
                }
                if (sub_00000001409D2C50(pArg2))
                {
                    tLocal2.a00[0] = 1;
                }
                nLocal51 = StatsGetCurrentStat((UNIT*)pArg2, 46, 0);
                tLocal2.p10 = sub_00000001406994F0(pArg1, (void*)"PoisonText");
            }
            }
            if (!sub_000000014036B040())
            {
                nLocal10 += pLocal50->n00;
            }
            else
            {
                nLocal10 += pLocal50->n04;
            }
            nLocal51 = nLocal51 + 75 < 95 ? nLocal51 + 75 : 95;
            nLocal10 = (nLocal10 > -100 ? nLocal10 : -100) < nLocal51 ? (nLocal10 > -100 ? nLocal10 : -100) : nLocal51;
            if (nLocal10 >= nLocal51)
            {
                nLocal10 = nLocal51;
                tLocal2.a00[0] = 4;
            }
            else
            {
                if (nLocal10 < 0)
                {
                    tLocal2.a00[0] = 1;
                }
            }
            if (GetRenderingToHD())
            {
                sub_0000000140BC0310(&tLocal7, StrGetStringByKey(Object_140384160((void*)"CharacterSheetResistanceStat")), nLocal10);
            }
            else
            {
                sub_0000000140F44C50(&tLocal7, nLocal10, 128);
            }
            break;
        }
        default:
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown hireable stats field");
        }
        if (tLocal2.p10)
        {
            Object_143F84AC0_12 tLocal52;
            from_c_str((Object_140384160*)(&tLocal52), &tLocal7);
            sub_00000001415D8460((Object_1415D8460_1*)tLocal2.p10, &tLocal52);
            *(Object_143F84AC0_13*)(&((Object_143F84AC0_14*)sub_000000014069E520((Object_14069E520*)tLocal2.p10))->n08) = sub_00000001416D5F80(tLocal2.a00[0], 5);
        }
        if (pLocal9)
        {
            Object_143F84AC0_15 tLocal53;
            from_c_str((Object_140384160*)(&tLocal53), &tLocal7.n100);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal53);
            *(Object_143F84AC0_13*)(&((Object_143F84AC0_14*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(tLocal2.a00[1], 5);
        }
    }
    void* pLocal54 = sub_0000000143F88200(pArg1, (void*)"XpProgress");
    if (pLocal54)
    {
        tLocal2.n68 = 0;
        if (pArg3)
        {
            int nLocal55 = pArg3->n20;
            int nLocal56 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
            tLocal2.n68 = sub_0000000140B007E0(nLocal56, nLocal55);
        }
        sub_0000000143F52FE0((Object_143F52FE0*)pLocal54, tLocal2.n6C);
        sub_0000000143F53000((Object_143F53000*)pLocal54, tLocal2.n64);
        sub_00000001403667D0(pLocal54, tLocal2.n6C - tLocal2.n68, tLocal2.n64 - tLocal2.n68);
    }
    void* pLocal57 = sub_00000001406994F0(pArg1, (void*)"HireTypeText");
    if (pLocal57)
    {
        void* pLocal58 = Allocator_143E5C680(&tLocal2.n71);
        void* pLocal59 = StrGetStringByKey(Object_140384160((void*)"strchrlvl"));
        Object_143F84AC0_17 tLocal60;
        String_143E5C680(&tLocal60, pLocal59, (unsigned long long)pLocal58);
        sub_000000014033D8E0(&tLocal60, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014033D8E0(&tLocal60, &tLocal7.n180);
        sub_000000014033D8E0(&tLocal60, StrGetStringByKey(Object_140384160((void*)"space")));
        int nLocal61 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 732);
        tLocal2.n19 = UnitGetGameVersion((UNIT const*)pArg2);
        void* pLocal62 = sub_0000000143F84A40(pArg1, tLocal2.n19, nLocal61);
        if (pLocal62)
        {
            sub_000000014033D8E0(&tLocal60, sub_00000001404D02D0(pLocal62));
        }
        Object_143F84AC0_18 tLocal63;
        ((sub_00000001403C03E0_Pair*)(&tLocal60))->Make(&tLocal63);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal57, &tLocal63);
        FreeBuffer(*(Buffer*)(&tLocal60));
    }
    FreeBuffer(*(Buffer*)(&tLocal4));
}
