// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140419BF0(D2AssertSite*, const char*, ...);   // 0x0000000140419BF0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140419BF0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_140539730;
struct Object_140539730_1;
struct Object_142D64980;
struct Object_142D6BA60;
struct Object_142D6C2B0;
struct Object_142D6C9F0_2;
struct sub_000000014033A950_Object;
struct Object_142D6CCA0;
struct Object_142D6CCA0_1;
struct Object_142D6CCA0_2;
struct Object_142D6CCA0_3;
struct Object_142D6CCA0_4;
struct Object_142D6CCA0_5;
struct Object_142D6CCA0_6;
struct Object_142D6CCA0_7;
struct Object_142D6CCA0_8;
struct Object_142D6CCA0_9;
struct Object_142D6CCA0_10;
struct Object_142D6CCA0_11;
struct Object_142D6CCA0_12;
struct Object_142D6CCA0_13;
struct Object_142D6CCA0_14;
struct Object_142D6CCA0_15;
struct Object_142D6CCA0_16;
struct Object_142D6CCA0_17;
struct Object_142D6CCA0_18;
struct Object_142D6CCA0_19;
struct Object_142D6CCA0_20;
struct Object_142D6CCA0_21;
struct Object_142D6CCA0_22;
struct Object_142D6CCA0_23;
struct Object_142D6CCA0_24;
struct Object_142D6CCA0_25;
struct Object_142D6CCA0_26;
struct Object_142D6CCA0_27;
struct Object_142D6CCA0_28;
struct Object_142D6CCA0_29;
struct Object_142D6CCA0_30;
struct Object_142D6CCA0_31;
struct Object_142D6CCA0_32;
struct Object_142D6CCA0_33;
struct Object_142D6CCA0_34;
struct Object_142D6CCA0
{
    void* _unk0x00[2];
};
struct Object_142D6CCA0_1
{
    void* p00;                          // 0x00
};
struct Object_142D6CCA0_2
{
    long long _unk0x00[50];
};
struct Object_142D6CCA0_3
{
    int n00;                            // 0x00
};
struct Object_142D6CCA0_4
{
    int n00;                            // 0x00
};
struct Object_142D6CCA0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_142D6CCA0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_142D6CCA0_7
{
    long long n00;                      // 0x00
};
struct Object_142D6CCA0_8
{
    long long _unk0x00[12];
};
struct Object_142D6CCA0_9
{
    long long _unk0x00[7];
};
struct Object_142D6CCA0_10
{
    long long _unk0x00[12];
};
struct Object_142D6CCA0_11
{
    long long _unk0x00[12];
};
struct Object_142D6CCA0_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};
struct Object_142D6CCA0_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_14
{
    Object_142D6CCA0_15* p00;           // 0x00
};
struct Object_142D6CCA0_15
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_16
{
    unsigned char n00;                  // 0x00
};
struct Object_142D6CCA0_17
{
    unsigned char n00;                  // 0x00
};
struct Object_142D6CCA0_18
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_19
{
    void* p00;                          // 0x00
};
struct Object_142D6CCA0_20
{
    unsigned int n00;                   // 0x00
};
struct Object_142D6CCA0_21
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_22
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_23
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142D6CCA0_24
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142D6CCA0_25
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_26
{
    long long _unk0x00[8];
};
struct Object_142D6CCA0_27
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_28
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142D6CCA0_29
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x6F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xEF];
    unsigned int n180;                  // 0x180
    int n184;                           // 0x184
};
struct Object_142D6CCA0_30
{
    long long _unk0x00[2];
};
struct Object_142D6CCA0_31
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xEF];
};
struct Object_142D6CCA0_32
{
    long long _unk0x00[30];
};
struct Object_142D6CCA0_33
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
};
struct Object_142D6CCA0_34
{
    long long _unk0x00[14];
};

extern char g_00000001479CE8F8[];   // 0x00000001479CE8F8
extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
extern int g_000000014AFD0C2C;   // 0x000000014AFD0C2C
extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern int g_000000014B018C90;   // 0x000000014B018C90
extern int g_000000014B018CA0;   // 0x000000014B018CA0
extern int g_000000014B018CA4;   // 0x000000014B018CA4
extern int g_000000014B018CB0;   // 0x000000014B018CB0
extern int g_000000014B018CB4;   // 0x000000014B018CB4
extern char g_000000014B018D70[];   // 0x000000014B018D70
// iblis: differs only its bytes are used here
extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void sub_0000000140386C80(void*);   // 0x0000000140386C80
bool sub_0000000140388800(void*);   // 0x0000000140388800
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000140396440(void*);   // 0x0000000140396440
void* sub_00000001403978C0(void*);   // 0x00000001403978C0
void* sub_0000000140397E20(void*);   // 0x0000000140397E20
bool sub_0000000140539730(Object_140539730*, Object_140539730_1*);   // 0x0000000140539730
void* sub_0000000142D05EE0(void*);   // 0x0000000142D05EE0
int sub_0000000142D0A530(unsigned int, void*);   // 0x0000000142D0A530
void* sub_0000000142D49480(void*);   // 0x0000000142D49480
void* sub_0000000142D4A180(void*, unsigned long long, unsigned char);   // 0x0000000142D4A180
int sub_0000000142D57F50(int, int, int);   // 0x0000000142D57F50
bool sub_0000000142D5D740(void*, void*);   // 0x0000000142D5D740
bool sub_0000000142D648B0(void*, void*, void*, void*, unsigned char);   // 0x0000000142D648B0
void* sub_0000000142D64920(void*, void*, void*);   // 0x0000000142D64920
void* sub_0000000142D64980(Object_142D64980*, Object_142D64980*, void*);   // 0x0000000142D64980
void sub_0000000142D65400(void*, void*, unsigned char);   // 0x0000000142D65400
void sub_0000000142D65440(void*, void*, unsigned char);   // 0x0000000142D65440
void* sub_0000000142D668C0(void*, void*);   // 0x0000000142D668C0
void sub_0000000142D67170(void*);   // 0x0000000142D67170
void sub_0000000142D67200(void*, void*);   // 0x0000000142D67200
void sub_0000000142D68030(void*);   // 0x0000000142D68030
void sub_0000000142D68090(void*);   // 0x0000000142D68090
void sub_0000000142D68220(void*, void*);   // 0x0000000142D68220
bool sub_0000000142D68960(void*, void*);   // 0x0000000142D68960
bool sub_0000000142D68A00(void*, void*);   // 0x0000000142D68A00
bool sub_0000000142D68A50(void*, void*);   // 0x0000000142D68A50
int sub_0000000142D6B710(void*);   // 0x0000000142D6B710
void sub_0000000142D6C2B0(Object_142D6C2B0*, int);   // 0x0000000142D6C2B0
void sub_0000000142D6C9F0(Object_142D6C9F0_2*);   // 0x0000000142D6C9F0
void* sub_0000000142D6FA50(void*);   // 0x0000000142D6FA50
void* sub_0000000142D70610(void*);   // 0x0000000142D70610
void sub_0000000142D70ED0(void*, void*);   // 0x0000000142D70ED0
void* sub_0000000142D719C0(void*);   // 0x0000000142D719C0
bool sub_0000000143141F00();   // 0x0000000143141F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int abs(int);   // 0x0000000143AAECE0

namespace BinCache { void Update(Object_142D6CCA0_7* pArg1, void* pArg2, void* pArg3, void* pArg4); }
// 0x0000000142D6CCA0
void BinCache::Update(Object_142D6CCA0_7* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142D6CCA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479CE8F8, 1);
    if (sub_0000000140539730((Object_140539730*)(&g_000000014B018C90), (Object_140539730_1*)pArg1))
    {
        Object_142D6CCA0_1 tLocal2;
        tLocal2.p00 = sub_0000000140357670((Object_140357670_1*)pArg1, (Object_140357670_2*)(&g_000000014B018C90));
        if (abs(*(int*)((char*)&tLocal2 + 0)) > 324 || abs(*(int*)((char*)&tLocal2 + 4)) > 324)
        {
            sub_0000000142D6C9F0((Object_142D6C9F0_2*)pArg1);
        }
        else
        {
            void* pLocal3;
            Lock_143E5C680(&pLocal3, g_000000014B019998);
            if (*(int*)((char*)&tLocal2 + 0) > 0)
            {
                int nLocal4 = 0;
                for (; nLocal4 < 324; nLocal4 += 18)
                {
                    int nLocal5 = 0;
                    for (; nLocal5 < *(int*)((char*)&tLocal2 + 0); ++nLocal5)
                    {
                        int nLocal6 = sub_0000000142D57F50(g_000000014B018CA0 + nLocal5, 0, 17);
                        int nLocal7 = nLocal4 + nLocal6;
                        Object_142D6CCA0_3* pLocal8 = (Object_142D6CCA0_3*)((Object_142D6CCA0_2*)g_000000014AFF2D10 + nLocal7);
                        pLocal8->n00 += 18;
                        sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal7);
                    }
                }
            }
            else
            {
                int nLocal9 = 0;
                for (; nLocal9 < 324; nLocal9 += 18)
                {
                    int nLocal10 = 0;
                    for (; nLocal10 < abs(*(int*)((char*)&tLocal2 + 0)); ++nLocal10)
                    {
                        int nLocal11 = sub_0000000142D57F50(g_000000014B018CB0 - nLocal10, 0, 17);
                        int nLocal12 = nLocal9 + nLocal11;
                        Object_142D6CCA0_4* pLocal13 = (Object_142D6CCA0_4*)((Object_142D6CCA0_2*)g_000000014AFF2D10 + nLocal12);
                        pLocal13->n00 -= 18;
                        sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal12);
                    }
                }
            }
            if (*(int*)((char*)&tLocal2 + 4) < 0)
            {
                int nLocal14 = 0;
                for (; nLocal14 < abs(*(int*)((char*)&tLocal2 + 4)); ++nLocal14)
                {
                    int nLocal15 = sub_0000000142D57F50(g_000000014B018CB4 - nLocal14, 0, 17) * 18;
                    int nLocal16 = 0;
                    for (; nLocal16 < 18; ++nLocal16)
                    {
                        int nLocal17 = nLocal15 + nLocal16;
                        Object_142D6CCA0_5* pLocal18 = (Object_142D6CCA0_5*)((Object_142D6CCA0_2*)g_000000014AFF2D10 + nLocal17);
                        pLocal18->n04 -= 18;
                        sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal17);
                    }
                }
            }
            else
            {
                int nLocal19 = 0;
                for (; nLocal19 < *(int*)((char*)&tLocal2 + 4); ++nLocal19)
                {
                    int nLocal20 = sub_0000000142D57F50(g_000000014B018CA4 + nLocal19, 0, 17) * 18;
                    int nLocal21 = 0;
                    for (; nLocal21 < 18; ++nLocal21)
                    {
                        int nLocal22 = nLocal20 + nLocal21;
                        Object_142D6CCA0_6* pLocal23 = (Object_142D6CCA0_6*)((Object_142D6CCA0_2*)g_000000014AFF2D10 + nLocal22);
                        pLocal23->n04 += 18;
                        sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal22);
                    }
                }
            }
            *(long long*)&g_000000014B018C90 = pArg1->n00;
            g_000000014B018CA0 = sub_0000000142D57F50(g_000000014B018CA0 + *(int*)((char*)&tLocal2 + 0), 0, 17);
            g_000000014B018CB0 = sub_0000000142D57F50(g_000000014B018CB0 + *(int*)((char*)&tLocal2 + 0), 0, 17);
            g_000000014B018CA4 = sub_0000000142D57F50(g_000000014B018CA4 + *(int*)((char*)&tLocal2 + 4), 0, 17);
            g_000000014B018CB4 = sub_0000000142D57F50(g_000000014B018CB4 + *(int*)((char*)&tLocal2 + 4), 0, 17);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
        }
    }
    Object_142D6CCA0_9 tLocal25;
    Object_142D6CCA0_8 tLocal24;
    sub_0000000142D67200(&tLocal24, sub_0000000142D05EE0(&tLocal25));
    sub_0000000140386C80(&tLocal25);
    Object_142D6CCA0_10 tLocal26;
    sub_0000000142D67170(&tLocal26);
    Object_142D6CCA0_11 tLocal27;
    sub_0000000142D67170(&tLocal27);
    int nLocal28 = 0;
    for (; nLocal28 < 18; ++nLocal28)
    {
        int nLocal29 = 0;
        for (; nLocal29 < 18; ++nLocal29)
        {
            int nLocal30 = nLocal29 * 18 + nLocal28;
            void* pLocal31 = sub_0000000140397E20(&((Object_142D6CCA0_12*)pArg2)[nLocal30].n10);
            if (pLocal31 && sub_0000000142D64920(sub_0000000142D6FA50(&tLocal26), sub_0000000142D70610(&tLocal26), &pLocal31) == sub_0000000142D70610(&tLocal26))
            {
                sub_0000000142D70ED0(&tLocal26, &pLocal31);
            }
        }
    }
    if (sub_0000000142D719C0(&tLocal26) >= (void*)4)
    {
        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 658, "Visible biomes:");
        void* pLocal32 = &tLocal26;
        Object_142D6CCA0_13* pLocal33 = (Object_142D6CCA0_13*)sub_0000000142D6FA50(pLocal32);
        void* pLocal34 = sub_0000000142D70610(pLocal32);
        for (; pLocal33 != pLocal34; pLocal33 = (Object_142D6CCA0_13*)(&pLocal33->n08))
        {
            Object_142D6CCA0_14* pLocal35 = (Object_142D6CCA0_14*)pLocal33;
            void* pLocal36 = c_str(&pLocal35->p00->n08);
            int nLocal37 = pLocal35->p00->n00;
            LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 661, "    (%u) %s", nLocal37, pLocal36);
        }
#line 664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_0000000142D719C0(&tLocal26) < (void*)4, "visibleTileBiomes.size() < BiomeVisibleCountMax", "Too many visible biomes at once!");
    }
    Object_142D6CCA0_16 tLocal39 = {};
    Object_142D6CCA0_17 tLocal48 = {};
    unsigned char nLocal38 = tLocal39.n00;
    unsigned char nLocal40 = nLocal38;
    void* pLocal41 = sub_00000001403978C0(&tLocal24);
    void* pLocal42 = sub_0000000140396440(&tLocal24);
    sub_0000000142D65440(pLocal42, pLocal41, nLocal40);
    unsigned char nLocal43 = tLocal39.n00;
    unsigned char nLocal44 = nLocal43;
    void* pLocal45 = sub_0000000142D70610(&tLocal26);
    void* pLocal46 = sub_0000000142D6FA50(&tLocal26);
    sub_0000000142D65400(pLocal46, pLocal45, nLocal44);
    unsigned char nLocal47 = tLocal48.n00;
    unsigned char nLocal49 = nLocal47;
    unsigned char nLocal50 = nLocal49;
    unsigned char nLocal51 = nLocal50;
    void* pLocal52 = sub_00000001403978C0(&tLocal24);
    void* pLocal53 = sub_0000000140396440(&tLocal24);
    void* pLocal54 = sub_0000000142D70610(&tLocal26);
    void* pLocal55 = sub_0000000142D6FA50(&tLocal26);
    if (!sub_0000000142D648B0(pLocal55, pLocal54, pLocal53, pLocal52, nLocal51))
    {
        sub_0000000142D49480(g_000000014AFCC1EC);
        void* pLocal56 = &tLocal26;
        Object_142D6CCA0_18* pLocal57 = (Object_142D6CCA0_18*)sub_0000000142D6FA50(pLocal56);
        void* pLocal58 = sub_0000000142D70610(pLocal56);
        for (; pLocal57 != pLocal58; pLocal57 = (Object_142D6CCA0_18*)(&pLocal57->n08))
        {
            Object_142D6CCA0_20* pLocal59 = (Object_142D6CCA0_20*)pLocal57->p00;
            void* pLocal61;
            void* pLocal60 = ((Object_142D6CCA0_19*)sub_0000000142D668C0(&pLocal61, &pLocal59))->p00;
            void* pLocal62 = pLocal60;
            void* pLocal63 = sub_00000001403978C0(&tLocal24);
            void* pLocal64 = sub_0000000140396440(&tLocal24);
            void* pLocal65 = sub_0000000142D64980((Object_142D64980*)pLocal64, (Object_142D64980*)pLocal63, pLocal62);
            if (pLocal65 != sub_00000001403978C0(&tLocal24))
            {
                sub_0000000142D4A180(g_000000014AFCC1EC, (unsigned long long)pLocal59->n00, 1);
            }
            else
            {
                sub_0000000142D70ED0(&tLocal27, &pLocal59);
            }
        }
        void* pLocal66 = &tLocal27;
        Object_142D6CCA0_21* pLocal67 = (Object_142D6CCA0_21*)sub_0000000142D6FA50(pLocal66);
        void* pLocal68 = sub_0000000142D70610(pLocal66);
        for (; pLocal67 != pLocal68; pLocal67 = (Object_142D6CCA0_21*)(&pLocal67->n08))
        {
            Object_142D6CCA0_22* pLocal69 = (Object_142D6CCA0_22*)pLocal67->p00;
            if (pLocal69->n00 >= 4)
            {
                void* pLocal70 = c_str(&pLocal69->n08);
                unsigned int nLocal71 = pLocal69->n00;
                pLocal69->n00 = sub_0000000142D0A530(nLocal71, pLocal70);
            }
            if (pLocal69->n00 < 4)
            {
                sub_0000000142D4A180(g_000000014AFCC1EC, (unsigned long long)pLocal69->n00, 1);
            }
        }
        sub_0000000143141F00();
    }
    int nLocal72 = 0;
    for (; nLocal72 < 18; ++nLocal72)
    {
        int nLocal73 = 0;
        for (; nLocal73 < 18; ++nLocal73)
        {
            int nLocal74 = nLocal73 * 18 + nLocal72;
            Object_142D6CCA0_23 tLocal75;
            tLocal75.n00 = nLocal72;
            tLocal75.n04 = nLocal73;
            int nLocal76 = sub_0000000142D6B710((void*)(*(long long*)((char*)&tLocal75 + 0)));
            Object_142D6CCA0_29* pLocal77 = (Object_142D6CCA0_29*)((Object_142D6CCA0_2*)g_000000014AFF2D10 + nLocal76);
            void* pLocal78;
            Lock_143E5C680(&pLocal78, g_000000014B019998);
            Object_142D6CCA0_24* pLocal79 = (Object_142D6CCA0_24*)(&((Object_142D6CCA0_12*)pArg2)[nLocal74].n00);
            if (sub_0000000140388800(&pLocal79->n10))
            {
                if (((Object_142D6CCA0_25*)sub_00000001403888C0(&pLocal79->n10))->n00 >= 4)
                {
                    LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 734, "Visible biomes:");
                    Object_142D6CCA0_26 tLocal80;
                    sub_0000000142D05EE0(&tLocal80);
                    void* pLocal81 = &tLocal80;
                    Object_142D6CCA0_27* pLocal82 = (Object_142D6CCA0_27*)sub_0000000140396440(pLocal81);
                    void* pLocal83 = sub_00000001403978C0(pLocal81);
                    for (; pLocal82 != pLocal83; pLocal82 = (Object_142D6CCA0_27*)(&pLocal82->n08))
                    {
                        void* pLocal84 = pLocal82;
                        void* pLocal85 = c_str(&((Object_142D6CCA0_28*)sub_00000001403888E0(pLocal84))->n08);
                        int nLocal86 = ((Object_142D6CCA0_28*)sub_00000001403888E0(pLocal84))->n00;
                        LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 738, "    (%u) %s", nLocal86, pLocal85);
                    }
                    void* pLocal87 = c_str(&((Object_142D6CCA0_25*)sub_00000001403888C0(&pLocal79->n10))->n08);
                    int nLocal88 = ((Object_142D6CCA0_25*)sub_00000001403888C0(&pLocal79->n10))->n00;
                    LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 741, "New biome: (%u) %s", nLocal88, pLocal87);
                    sub_0000000140386C80(&tLocal80);
                }
#line 745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
                D2_ASSERT_TEXT_MESSAGE_sub_0000000140419BF0(((Object_142D6CCA0_25*)sub_00000001403888C0(&pLocal79->n10))->n00 < 4, "tileInfo.biome->id < BiomeVisibleCountMax", "Visible biome must have an id smaller than BiomeVisibleCountMax!");
                pLocal77->n180 = ((Object_142D6CCA0_25*)sub_00000001403888C0(&pLocal79->n10))->n00;
            }
            if (sub_0000000142D68A50(&pLocal77->n10, &pLocal79->n00))
            {
                *(Object_142D6CCA0_30*)(&pLocal77->n10) = *(Object_142D6CCA0_30*)pLocal79;
                sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal76);
            }
            if (sub_0000000142D5D740((void**)g_000000014B018D70 + nLocal76, &pLocal79->n10))
            {
                sub_0000000142D68220((void**)g_000000014B018D70 + nLocal76, &pLocal79->n10);
                sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal76);
            }
            void* pLocal89 = &((Object_142D6CCA0_31*)pArg3)[nLocal74].n00;
            if (sub_0000000142D68A00(&pLocal77->n90, pLocal89))
            {
                *(Object_142D6CCA0_32*)(&pLocal77->n90) = *(Object_142D6CCA0_32*)pLocal89;
                sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal76);
            }
            void* pLocal90 = &((Object_142D6CCA0_33*)pArg4)[nLocal74].n00;
            if (sub_0000000142D68960(&pLocal77->n20, pLocal90))
            {
                *(Object_142D6CCA0_34*)(&pLocal77->n20) = *(Object_142D6CCA0_34*)pLocal90;
                sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal76);
            }
            pLocal77->n184 = g_000000014AFD0C2C;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal78));
        }
    }
    sub_0000000142D68030(&tLocal27);
    sub_0000000142D68030(&tLocal26);
    sub_0000000142D68090(&tLocal24);
    sub_000000014033AAB0(&tLocal1);
}
