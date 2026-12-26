// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F84AC0
{
    long long _unk0x00[5];
};
struct Object_143F84AC0_1
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_2
{
    int n00;                            // 0x00
};
struct Object_143F84AC0_3
{
    int n00;                            // 0x00
};
struct Object_143F84AC0_4
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};
struct Object_143F84AC0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143F84AC0_6
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_7
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_8
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F84AC0_10
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_11
{
    long long _unk0x00[2];
};
struct Object_143F84AC0_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F84AC0_13
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_14
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_143F84AC0_15
{
    long long _unk0x00[5];
};
struct Object_143F84AC0_16
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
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
void* sub_0000000140F44C50(unsigned long long, int, int);   // 0x0000000140F44C50
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_143F84AC0_11 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
void sub_0000000143F52FE0(Object_143F52FE0*, int);   // 0x0000000143F52FE0
void sub_0000000143F53000(Object_143F53000*, int);   // 0x0000000143F53000
void* sub_0000000143F84A40(void*, unsigned char, int);   // 0x0000000143F84A40
void* sub_0000000143F88200(void*, void*);   // 0x0000000143F88200
void* sub_0000000143F88580(void*, void*);   // 0x0000000143F88580
void* sub_0000000143F888F0(void*);   // 0x0000000143F888F0

// 0x0000000143F84AC0
void sub_0000000143F84AC0(void* pArg1, void* pArg2, Object_143F84AC0_14* pArg3)
{
    unsigned char nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    void* pLocal3 = sub_000000014039EFD0((UNIT*)pArg2);
    Object_143F84AC0 tLocal4;
    String_143E5C680(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"CharacterName");
    if (pLocal5)
    {
        Object_143F84AC0_1 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
    }
    int nLocal7 = 0;
    int nLocal8 = 0;
    char aLocal17[128] = "";
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal10 = 0;
    for (; (void*)(long long)nLocal10 < sub_0000000143F888F0(g_0000000149C94370); ++nLocal10)
    {
        void* pLocal11 = 0;
        void* pLocal12 = 0;
        int aLocal15[] = { 0, 0 };
        char aLocal16[128] = "";
        char aLocal72[128] = "";
        int nLocal13 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00, 0);
        int nLocal14;
        if (nLocal13 > (nLocal14 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, ((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00, 0)))
        {
            aLocal15[0] = 3;
        }
        else
        {
            if (nLocal13 < nLocal14)
            {
                aLocal15[0] = 1;
            }
        }
        switch (((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00)
        {
        case 13:
        {
            nLocal7 = nLocal13;
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"CurrentXP");
            break;
        }
        case 12:
        {
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            sub_0000000140366AB0(aLocal17, aLocal16);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"Level");
            break;
        }
        case 30:
        {
            nLocal8 = nLocal13;
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"NextLevelXP");
            break;
        }
        case 0:
        {
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"StrengthStat");
            break;
        }
        case 2:
        {
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"DexStat");
            break;
        }
            char aLocal19[128];
        case 6:
        {
            int nLocal18 = StatsGetCurrentMaxHP((UNIT*)pArg2) >> 8;
            nLocal13 = sub_0000000140511370(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 332)) * nLocal18 / 100;
            if (!UnitIsDead((UNIT*)pArg2) && nLocal13 < 0)
            {
                nLocal13 = 1;
            }
            bcSPrintf(aLocal19, (void*)128, (void*)"%d / %d", nLocal13, nLocal18);
            sub_0000000140366AB0(aLocal16, aLocal19);
            int nLocal20 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 7, 0) >> 8;
            if (nLocal20 < nLocal18)
            {
                aLocal15[0] = 3;
            }
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"HPStat");
            break;
        }
        case 21:
        {
            int aLocal64[] = { 0, 0 };
            int aLocal65[] = { 0, 0 };
            void* pLocal21 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 353);
            void* pLocal22 = 0;
            void* pLocal23 = 0;
            if (pLocal21)
            {
                pLocal22 = INVENTORY_GetCompositItem(pLocal21, 5);
                pLocal23 = INVENTORY_GetCompositItem(pLocal21, 6);
                if (!sub_0000000140A4A4B0(pLocal22) || !ITEMSIsA((UNIT*)pLocal22, 45))
                {
                    pLocal22 = 0;
                }
                if (!sub_0000000140A4A4B0(pLocal23) || !ITEMSIsA((UNIT*)pLocal23, 45))
                {
                    pLocal23 = 0;
                }
                if (pLocal23 && !pLocal22 && ITEMS_CheckWeaponIfTwoHanded(pLocal23))
                {
                    pLocal22 = pLocal23;
                    pLocal23 = 0;
                }
            }
            bool nLocal24 = sub_00000001409FF520(pArg2) && (pLocal22 || pLocal23);
            sub_0000000140A00380((UNIT*)pArg2);
            void* pLocal25 = pLocal22;
            void* pLocal26 = pLocal23;
            int nLocal27 = 0;
            for (; nLocal27 < 2; ++nLocal27)
            {
                aLocal15[nLocal27] = 0;
                if (nLocal24)
                {
                    unsigned char nLocal28 = 1;
                    if (pLocal25 && sub_0000000140913120((UNIT*)pLocal25, 0))
                    {
                        sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal25, 1);
                    }
                    if (pLocal26 && sub_0000000140913120((UNIT*)pLocal26, 0))
                    {
                        sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal26, 0);
                    }
                }
                int nLocal29 = 0;
                int nLocal30 = 0;
                if (pLocal25)
                {
                    if (ITEMS_CheckWeaponIfTwoHanded(pLocal25))
                    {
                        nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0);
                        nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0);
                    }
                    else
                    {
                        nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
                        nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
                    }
                }
                else
                {
                    nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
                    nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
                    int nLocal31 = 1;
                    nLocal29 = ((Object_143F84AC0_3*)sub_00000001404AA3B0(&nLocal29, &nLocal31))->n00;
                    int nLocal32 = 2;
                    nLocal30 = ((Object_143F84AC0_3*)sub_00000001404AA3B0(&nLocal30, &nLocal32))->n00;
                }
                int nLocal33 = sub_0000000140912590((UNIT*)pArg2, 111, 0);
                nLocal29 += nLocal33;
                nLocal30 += nLocal33;
                int nLocal34 = StatsGetCurrentStat((UNIT*)pArg2, 25, 0);
                int nLocal35 = StatsGetCurrentStat((UNIT*)pArg2, 18, 0);
                int nLocal36 = StatsGetCurrentStat((UNIT*)pArg2, 17, 0);
                if (nLocal35 + nLocal33 > 0)
                {
                    aLocal15[nLocal27] = 3;
                }
                else
                {
                    if (nLocal35 + nLocal33 < 0)
                    {
                        aLocal15[nLocal27] = 1;
                    }
                }
                int nLocal37 = StatsGetCurrentStat((UNIT*)pArg2, 185, 0);
                int nLocal38 = StatsGetCurrentStat((UNIT*)pArg2, 186, 0);
                nLocal29 += nLocal37;
                nLocal30 += nLocal38;
                int nLocal39 = 1;
                nLocal29 = ((Object_143F84AC0_3*)sub_00000001404AA3B0(&nLocal29, &nLocal39))->n00;
                int nLocal40 = nLocal29 + 1;
                nLocal30 = ((Object_143F84AC0_3*)sub_00000001404AA3B0(&nLocal30, &nLocal40))->n00;
                if (pLocal25)
                {
                    int nLocal41 = (short)sub_0000000140A470B0((UNIT*)pLocal25);
                    if (nLocal41)
                    {
                        int nLocal42 = StatsGetCurrentStat((UNIT*)pArg2, 0, 0) * nLocal41 / 100;
                        int nLocal43 = nLocal34;
                        nLocal34 = nLocal43 + nLocal42;
                    }
                    nLocal41 = (short)sub_0000000140A471C0((UNIT*)pLocal25);
                    if (nLocal41)
                    {
                        int nLocal44 = StatsGetCurrentStat((UNIT*)pArg2, 2, 0) * nLocal41 / 100;
                        int nLocal45 = nLocal34;
                        nLocal34 = nLocal45 + nLocal44;
                    }
                    int nLocal46 = SKILLS_GetWeaponMasteryBonus(pArg2, pLocal25, 0, 1);
                    int nLocal47 = nLocal34;
                    nLocal34 = nLocal47 + nLocal46;
                }
                else
                {
                    Object_143F84AC0_4* pLocal48 = (Object_143F84AC0_4*)sub_00000001403A85A0(nLocal9, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 471));
                    if (pLocal48 && (short)pLocal48->a90[(unsigned int)sub_000000014036AEC0()] == 1)
                    {
                        int nLocal49 = StatsGetCurrentStat((UNIT*)pArg2, 2, 0);
                        int nLocal50 = nLocal34;
                        nLocal34 = nLocal50 + nLocal49;
                    }
                    else
                    {
                        int nLocal51 = StatsGetCurrentStat((UNIT*)pArg2, 0, 0);
                        int nLocal52 = nLocal34;
                        nLocal34 = nLocal52 + nLocal51;
                    }
                }
                int nLocal53 = -90;
                nLocal34 = ((Object_143F84AC0_3*)sub_00000001404AA3B0(&nLocal34, &nLocal53))->n00;
                nLocal35 += nLocal34;
                nLocal36 += nLocal34;
                int nLocal54 = sub_000000014040F460(nLocal29, nLocal35, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 486);
                int nLocal55 = nLocal29;
                nLocal29 = nLocal55 + nLocal54;
                int nLocal56 = sub_000000014040F460(nLocal30, nLocal36, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 487);
                int nLocal57 = nLocal30;
                nLocal30 = nLocal57 + nLocal56;
                    Object_143F84AC0_5 aLocal58[4];
                *(int*)((char*)&aLocal58 + 0) = 48;
                *(int*)((char*)&aLocal58 + 4) = 49;
                *(int*)((char*)&aLocal58 + 8) = 1;
                *(int*)((char*)&aLocal58 + 12) = 50;
                *(int*)((char*)&aLocal58 + 16) = 51;
                *(int*)((char*)&aLocal58 + 20) = 9;
                *(int*)((char*)&aLocal58 + 24) = 52;
                *(int*)((char*)&aLocal58 + 28) = 53;
                *(int*)((char*)&aLocal58 + 32) = 3;
                *(int*)((char*)&aLocal58 + 36) = 54;
                *(int*)((char*)&aLocal58 + 40) = 55;
                *(int*)((char*)&aLocal58 + 44) = 3;
                int nLocal59 = 0;
                    int nLocal60;
                    int nLocal61;
                for (; nLocal59 < 4; ++nLocal59)
                {
                    nLocal60 = StatsGetCurrentStat((UNIT*)pArg2, aLocal58[nLocal59].n00, 0);
                    nLocal61 = StatsGetCurrentStat((UNIT*)pArg2, aLocal58[nLocal59].n04, 0);
                    if (nLocal60 || nLocal61)
                    {
                        aLocal15[nLocal27] = aLocal58[nLocal59].n08;
                    }
                    nLocal29 += nLocal60;
                    nLocal30 += nLocal61;
                }
                nLocal60 = StatsGetCurrentStat((UNIT*)pArg2, 57, 0);
                nLocal61 = StatsGetCurrentStat((UNIT*)pArg2, 58, 0);
                if (nLocal60 || nLocal61)
                {
                    int nLocal62 = StatsGetCurrentStat((UNIT*)pArg2, 101, 0);
                    if (nLocal62 <= 0)
                    {
                        int nLocal63 = StatsGetCurrentStat((UNIT*)pArg2, 326, 0);
                        if (nLocal63 < 1)
                        {
                            nLocal63 = 1;
                        }
                        nLocal62 = StatsGetCurrentStat((UNIT*)pArg2, 59, 0) / nLocal63;
                    }
                    nLocal60 = nLocal60 * nLocal62 >> 8;
                    nLocal61 = nLocal61 * nLocal62 >> 8;
                    aLocal15[nLocal27] = 2;
                    nLocal29 += nLocal60;
                    nLocal30 += nLocal61;
                }
                aLocal64[nLocal27] = nLocal29;
                aLocal65[nLocal27] = nLocal30;
                pLocal25 = pLocal23;
                pLocal26 = pLocal22;
                if (!nLocal24)
                {
                    break;
                }
            }
            if (nLocal24)
            {
                sub_0000000140A00380((UNIT*)pArg2);
            }
            void* pLocal66 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal67 = sub_00000001406994F0(pLocal66, (void*)"DamageStatTop");
            void* pLocal68 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal69 = sub_00000001406994F0(pLocal68, (void*)"DamageStatBottom");
            void* pLocal70 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal71 = sub_00000001406994F0(pLocal70, (void*)"DamageStat");
            if (nLocal24)
            {
                pLocal11 = pLocal67;
                pLocal12 = pLocal69;
                bcSPrintf(aLocal19, (void*)128, (void*)"%d-%d", aLocal64[0], aLocal65[0]);
                sub_0000000140366AB0(aLocal16, aLocal19);
                bcSPrintf(aLocal19, (void*)128, (void*)"%d-%d", aLocal64[1], aLocal65[1]);
                sub_0000000140366AB0(aLocal72, aLocal19);
                    Object_143F84AC0_6 tLocal73;
                from_c_str((Object_140384160*)(&tLocal73), g_00000001489D0E71);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal71, &tLocal73);
            }
            else
            {
                void* pLocal74 = sub_000000014074AE70(pArg1, (void*)"Damage");
                pLocal11 = sub_00000001406994F0(pLocal74, (void*)"DamageStat");
                bcSPrintf(aLocal19, (void*)128, (void*)"%d-%d", aLocal64[0], aLocal65[0]);
                sub_0000000140366AB0(aLocal16, aLocal19);
                    Object_143F84AC0_7 tLocal75;
                from_c_str((Object_140384160*)(&tLocal75), g_00000001489D0E72);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal67, &tLocal75);
                    Object_143F84AC0_8 tLocal76;
                from_c_str((Object_140384160*)(&tLocal76), g_00000001489D0E73);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal69, &tLocal76);
            }
            break;
        }
        case 31:
        {
            nLocal13 = UNITS_GetDefense(pArg2);
            if (sub_00000001409D28E0(pArg2))
            {
                aLocal15[0] = 3;
            }
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"ArmorClass");
            break;
        }
        case 39:
        case 41:
        case 43:
        case 45:
        {
            Object_143F84AC0_9* pLocal77 = (Object_143F84AC0_9*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal9, sub_000000014036AEC0());
            int nLocal78 = 0;
            switch (((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00)
            {
            case 39:
            {
                if (sub_00000001409D2930(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2B60(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 40, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"FireText");
                break;
            }
            case 41:
            {
                if (sub_00000001409D29D0(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2C00(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 42, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"LightningText");
                break;
            }
            case 43:
            {
                if (sub_00000001409D2980(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2BB0(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 44, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"ColdText");
                break;
            }
            case 45:
            {
                if (sub_00000001409D2A20(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2C50(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 46, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"PoisonText");
            }
            }
            if (!sub_000000014036B040())
            {
                nLocal13 += pLocal77->n00;
            }
            else
            {
                nLocal13 += pLocal77->n04;
            }
            nLocal78 = nLocal78 + 75 < 95 ? nLocal78 + 75 : 95;
            nLocal13 = (nLocal13 > -100 ? nLocal13 : -100) < nLocal78 ? (nLocal13 > -100 ? nLocal13 : -100) : nLocal78;
            if (nLocal13 >= nLocal78)
            {
                nLocal13 = nLocal78;
                aLocal15[0] = 4;
            }
            else
            {
                if (nLocal13 < 0)
                {
                    aLocal15[0] = 1;
                }
            }
            if (GetRenderingToHD())
            {
                sub_0000000140BC0310(aLocal16, StrGetStringByKey(Object_140384160((void*)"CharacterSheetResistanceStat")), nLocal13);
            }
            else
            {
                sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            }
            break;
        }
        default:
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown hireable stats field");
        }
        if (pLocal11)
        {
            Object_143F84AC0_10 tLocal79;
            from_c_str((Object_140384160*)(&tLocal79), aLocal16);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal79);
            *(Object_143F84AC0_11*)(&((Object_143F84AC0_12*)sub_000000014069E520((Object_14069E520*)pLocal11))->n08) = sub_00000001416D5F80(aLocal15[0], 5);
        }
        if (pLocal12)
        {
            Object_143F84AC0_13 tLocal80;
            from_c_str((Object_140384160*)(&tLocal80), aLocal72);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal12, &tLocal80);
            *(Object_143F84AC0_11*)(&((Object_143F84AC0_12*)sub_000000014069E520((Object_14069E520*)pLocal12))->n08) = sub_00000001416D5F80(aLocal15[1], 5);
        }
    }
    void* pLocal81 = sub_0000000143F88200(pArg1, (void*)"XpProgress");
    if (pLocal81)
    {
        int nLocal82 = 0;
        if (pArg3)
        {
            int nLocal83 = pArg3->n20;
            int nLocal84 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
            nLocal82 = sub_0000000140B007E0(nLocal84, nLocal83);
        }
        sub_0000000143F52FE0((Object_143F52FE0*)pLocal81, nLocal7);
        sub_0000000143F53000((Object_143F53000*)pLocal81, nLocal8);
        sub_00000001403667D0(pLocal81, nLocal7 - nLocal82, nLocal8 - nLocal82);
    }
    void* pLocal85 = sub_00000001406994F0(pArg1, (void*)"HireTypeText");
    if (pLocal85)
    {
        unsigned char nLocal87;
        void* pLocal86 = Allocator_143E5C680(&nLocal87);
        void* pLocal88 = StrGetStringByKey(Object_140384160((void*)"strchrlvl"));
        Object_143F84AC0_15 tLocal89;
        String_143E5C680(&tLocal89, pLocal88, (unsigned long long)pLocal86);
        sub_000000014033D8E0(&tLocal89, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014033D8E0(&tLocal89, aLocal17);
        sub_000000014033D8E0(&tLocal89, StrGetStringByKey(Object_140384160((void*)"space")));
        int nLocal90 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 732);
        unsigned char nLocal91 = UnitGetGameVersion((UNIT const*)pArg2);
        void* pLocal92 = sub_0000000143F84A40(pArg1, nLocal91, nLocal90);
        if (pLocal92)
        {
            sub_000000014033D8E0(&tLocal89, sub_00000001404D02D0(pLocal92));
        }
        Object_143F84AC0_16 tLocal93;
        ((sub_00000001403C03E0_Pair*)(&tLocal89))->Make(&tLocal93);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal85, &tLocal93);
        FreeBuffer(*(Buffer*)(&tLocal89));
    }
    FreeBuffer(*(Buffer*)(&tLocal4));
}
