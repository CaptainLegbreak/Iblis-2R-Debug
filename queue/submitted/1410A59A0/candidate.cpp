// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140490840(D2AssertSite*, const char*, ...);   // 0x0000000140490840
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140490840(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140490840(&site, message); }() && (__debugbreak(), 0))))

struct BiomeSystem;
struct D2AssertSite;
struct LevelTranslationLayer;
struct Object_14033A3B0;
struct Object_14106F6E0;
struct Object_1410A91D0;
struct Object_1410B1DD0;
struct Object_1410B1DD0_1;
struct Object_1410B1E30;
struct Object_1410B1E30_1;
struct Object_1410B1E90;
struct Object_1410B1E90_1;
struct Object_1410B1EF0;
struct Object_1410B1EF0_1;
struct Object_1411199C0;
struct Object_142FA46F0;
struct Object_1410A59A0;
struct Object_1410A59A0_1;
struct Object_1410A59A0_2;
struct Object_1410A59A0_3;
struct Object_1410A59A0_4;
struct Object_1410A59A0_5;
struct Object_1410A59A0_6;
struct Object_1410A59A0_7;
struct Object_1410A59A0_8;
struct Object_1410A59A0_9;
struct Object_1410A59A0_10;
struct Object_1410A59A0_11;
struct Object_1410A59A0_12;
struct Object_1410A59A0_13;
struct Object_1410A59A0_14;
struct Object_1410A59A0_15;
struct Object_1410A59A0_16;
struct Object_1410A59A0_17;
struct Object_1410A59A0_18;
struct Object_1410A59A0_19;
struct Object_1410A59A0_20;
struct Object_1410A59A0_21;
struct Object_1410A59A0_22;
struct Object_1410A59A0_23;
struct Object_1410A59A0_24;
struct Object_1410A59A0
{
    void* _unk0x00[2];
};
struct Object_1410A59A0_1
{
    void* p00;                          // 0x00
};
struct Object_1410A59A0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A59A0_3
{
    char _unk0x00[0x48];
    Object_1410A59A0_16* p48;           // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
    char _unk0x80[0x140];
    void* p1C0;                         // 0x1C0
};
struct Object_1410A59A0_4
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1B37];
    void* p1DE8;                        // 0x1DE8
};
struct Object_1410A59A0_5
{
    void* _unk0x00[2];
};
struct Object_1410A59A0_6
{
    long long _unk0x00[68];
};
struct Object_1410A59A0_7
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A59A0_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410A59A0_9
{
    void* p00;                          // 0x00
};
struct Object_1410A59A0_10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410A59A0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A59A0_12
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410A59A0_13
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A59A0_14
{
    char _unk0x00[0x48];
    Object_1410A59A0_18* p48;           // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
    char _unk0x80[0x140];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1410A59A0_15
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1410A59A0_16
{
    char _unk0x00[0x8];
    Object_1410A59A0_15* p08;           // 0x08
};
struct Object_1410A59A0_17
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1410A59A0_18
{
    char _unk0x00[0x8];
    Object_1410A59A0_17* p08;           // 0x08
};
struct Object_1410A59A0_19
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A59A0_20
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    unsigned char n34;                  // 0x34
};
struct Object_1410A59A0_21
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
};
struct Object_1410A59A0_22
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410A59A0_23
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A59A0_24
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};

extern char g_0000000145E12E30[];   // 0x0000000145E12E30
extern char g_0000000145E12F28[];   // 0x0000000145E12F28
extern void* g_00000001499FA430[];   // 0x00000001499FA430
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* UnitGetCenterRoom();   // 0x000000014039E720
bool sub_0000000140404390();   // 0x0000000140404390
float bcAbs(float);   // 0x000000014041B140
void* sub_000000014090C7F0(void*);   // 0x000000014090C7F0
// iblis: differs the caller takes 8 bytes
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
bool sub_00000001410A4C80(void*, void*, void*, void*);   // 0x00000001410A4C80
void* sub_00000001410A7D20(void*, void*);   // 0x00000001410A7D20
void sub_00000001410A91D0(LevelTranslationLayer*, Object_1410A91D0*);   // 0x00000001410A91D0
void DeactivateTranslatedRoom(LevelTranslationLayer*, void*, int);   // 0x00000001410A9320
bool sub_00000001410B1DD0(Object_1410B1DD0*, Object_1410B1DD0_1*);   // 0x00000001410B1DD0
bool sub_00000001410B1E30(Object_1410B1E30*, Object_1410B1E30_1*);   // 0x00000001410B1E30
bool sub_00000001410B1E90(Object_1410B1E90*, Object_1410B1E90_1*);   // 0x00000001410B1E90
bool sub_00000001410B1EF0(Object_1410B1EF0*, Object_1410B1EF0_1*);   // 0x00000001410B1EF0
void* sub_00000001410EAA60(void*, void*, void*);   // 0x00000001410EAA60
void* sub_0000000141100390(void*, void*);   // 0x0000000141100390
void sub_0000000141104910(void*);   // 0x0000000141104910
void sub_000000014110ABB0(void*);   // 0x000000014110ABB0
void* sub_00000001411199C0(Object_1411199C0*);   // 0x00000001411199C0
bool sub_0000000141119EC0(void*);   // 0x0000000141119EC0
void* sub_0000000141124580(void*);   // 0x0000000141124580
void* sub_0000000141124600(void*);   // 0x0000000141124600
void* sub_0000000141124B80(void*);   // 0x0000000141124B80
void* sub_0000000141127EA0(void*);   // 0x0000000141127EA0
void* sub_00000001411280B0(void*);   // 0x00000001411280B0
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
void sub_000000014112E4D0(void*, void*);   // 0x000000014112E4D0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void sub_00000001416F7970(void*);   // 0x00000001416F7970
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void SetCurrentBiome(BiomeSystem*);   // 0x0000000142D05B10
bool sub_0000000142D06490(char*);   // 0x0000000142D06490
bool sub_0000000142FA46F0(Object_142FA46F0*);   // 0x0000000142FA46F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
struct LevelTranslationLayer
{
    static bool ActivateTranslatedRoom(void*, void*, int);   // 0x00000001410A82F0
    // iblis: differs the result is used here
    static void ProcessVisibleRoomSet(Object_1410A59A0_4*, void*);
};

// 0x00000001410A59A0
void LevelTranslationLayer::ProcessVisibleRoomSet(Object_1410A59A0_4* pArg1, void* pArg2)
{
    Object_1410A59A0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E12E30, 1);
#line 1142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000141119EC0(pArg2) && ((Object_1410A59A0_1*)sub_00000001411199C0((Object_1411199C0*)pArg2))->p00 == UnitGetCenterRoom(), "!rooms.IsEmpty() && rooms.Front() == UnitGetCenterRoom()", "Room list was not in expected order!");
    Object_1410A59A0_2* pLocal2 = (Object_1410A59A0_2*)((Object_1410A59A0_1*)sub_00000001411199C0((Object_1411199C0*)pArg2))->p00;
    Object_1410A59A0_3* pLocal3 = (Object_1410A59A0_3*)pLocal2->p18;
    bool nLocal4 = pLocal3->p1C0 != pArg1->p1DE8;
    unsigned char nLocal5 = (unsigned char)sub_0000000140404390();
    int nLocal6 = nLocal5 != 0;
    if (nLocal4)
    {
        Object_1410A59A0_5 tLocal7;
        ZoneScoped((Object_14033A3B0*)(&tLocal7), g_0000000145E12F28, 1);
        Object_1410A59A0_6 tLocal8;
        sub_0000000141104910(&tLocal8);
        void* pLocal9 = &pArg1->n2B0;
        Object_1410A59A0_7* pLocal10 = (Object_1410A59A0_7*)sub_0000000141124B80(pLocal9);
        void* pLocal11 = sub_0000000141128720(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_1410A59A0_7*)(&pLocal10->n2B0))
        {
            Object_1410A59A0_8* pLocal12 = (Object_1410A59A0_8*)pLocal10;
            void* pLocal13 = pLocal12->p08;
            if (pLocal13 == pLocal3)
            {
                continue;
            }
            void* pLocal15;
            void* pLocal14 = ((Object_1410A59A0_9*)sub_0000000141100390(&pLocal15, pLocal12))->p00;
            void* pLocal16 = pLocal14;
            void* pLocal17 = sub_0000000141127EA0(pArg2);
            void* pLocal18 = sub_0000000141124580(pArg2);
            void* pLocal19 = sub_00000001410EAA60(pLocal18, pLocal17, pLocal16);
            if (pLocal19 == sub_0000000141127EA0(pArg2) && !sub_00000001410A4C80(pArg1, pLocal13, 0, 0))
            {
                sub_000000014112E4D0(&tLocal8, &pLocal13);
            }
        }
        void* pLocal20 = &tLocal8;
        Object_1410A59A0_10* pLocal21 = (Object_1410A59A0_10*)sub_0000000141124600(pLocal20);
        void* pLocal22 = sub_00000001411280B0(pLocal20);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_1410A59A0_10*)(&pLocal21->n08))
        {
            void* pLocal23 = pLocal21->p00;
            DeactivateTranslatedRoom((LevelTranslationLayer*)pArg1, pLocal23, 0);
        }
        if (nLocal5)
        {
            sub_00000001416F7970(EntitySystem::GetInstance());
        }
        void* pLocal24 = &pArg1->n2B0;
        void* pLocal25 = sub_0000000141129AB0(pLocal24, &pLocal3->p1C0);
        if (pLocal25 == sub_0000000141128720(&pArg1->n2B0) && !LevelTranslationLayer::ActivateTranslatedRoom(pArg1, pLocal3, nLocal6))
        {
            sub_000000014110ABB0(&tLocal8);
            sub_000000014033AAB0(&tLocal7);
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        void* pLocal26 = sub_00000001410A7D20(pArg1, pLocal3);
        if (bcIsStrNullOrEmpty((char*)pLocal26) || !sub_0000000142D06490((char*)pLocal26))
        {
            if (bcIsStrNullOrEmpty((char*)pLocal26))
            {
                LogWrite("LevelTranslationLayer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0x4C0, "Center room biome was invalid despite ActivateTranslatedRoom succeeding!");
            }
            pArg1->p1DE8 = 0;
            sub_000000014110ABB0(&tLocal8);
            sub_000000014033AAB0(&tLocal7);
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        else
        {
            SetCurrentBiome((BiomeSystem*)pLocal26);
        }
        void* pLocal27 = (void*)((long long*)g_00000001499FA430)[pLocal3->n7C];
        void* pLocal28 = sub_000000014090C7F0(pLocal2);
        LogWrite("LevelTranslationLayer", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0x4CC, "Entering room %s [%s]", pLocal28, pLocal27);
        void* pLocal29 = &pArg1->n2B0;
#line 1231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140490840(sub_0000000141129AB0(pLocal29, &pLocal3->p1C0) != sub_0000000141128720(&pArg1->n2B0), "m_rooms.find(centerDrlgRoom->uniqueId) != m_rooms.end()", "I am bad at logic");
        void* pLocal30 = &pArg1->n2B0;
        Object_1410A59A0_21* pLocal31 = (Object_1410A59A0_21*)(&((Object_1410A59A0_11*)sub_0000000141129AB0(pLocal30, &pLocal3->p1C0))->n08);
        void* pLocal32 = pArg2;
        Object_1410A59A0_12* pLocal33 = (Object_1410A59A0_12*)sub_0000000141124580(pLocal32);
        void* pLocal34 = sub_0000000141127EA0(pLocal32);
        for (; pLocal33 != pLocal34; pLocal33 = (Object_1410A59A0_12*)(&pLocal33->n08))
        {
            Object_1410A59A0_13* pLocal35 = (Object_1410A59A0_13*)pLocal33->p00;
            if ((void*)pLocal35 == pLocal2)
            {
                continue;
            }
            Object_1410A59A0_14* pLocal36 = (Object_1410A59A0_14*)pLocal35->p18;
            if (pLocal3->n7C == 2 && pLocal36->n7C == 2 && pLocal3->p48->p08->p90 == pLocal36->p48->p08->p90)
            {
                continue;
            }
            void* pLocal37 = &pArg1->n2B0;
            Object_1410A59A0_19* pLocal38 = (Object_1410A59A0_19*)sub_0000000141129AB0(pLocal37, &pLocal36->n1C0);
            if (pLocal38 == sub_0000000141128720(&pArg1->n2B0))
            {
                continue;
            }
            Object_1410A59A0_20* pLocal39 = (Object_1410A59A0_20*)(&pLocal38->n08);
            if (pLocal39->n34)
            {
                sub_00000001410A91D0((LevelTranslationLayer*)pArg1, (Object_1410A91D0*)pLocal36);
                continue;
            }
            unsigned char nLocal40 = 0;
            float fLocal41 = 0.0f;
            float fLocal42 = 0.0f;
            if (sub_00000001410B1DD0((Object_1410B1DD0*)pLocal36, (Object_1410B1DD0_1*)pLocal3))
            {
                fLocal41 = pLocal31->f20;
                fLocal42 = pLocal39->f28;
                nLocal40 = 1;
            }
            else
            {
                if (sub_00000001410B1E30((Object_1410B1E30*)pLocal36, (Object_1410B1E30_1*)pLocal3))
                {
                    fLocal41 = pLocal31->f24;
                    fLocal42 = pLocal39->f2C;
                    nLocal40 = 1;
                }
                else
                {
                    if (sub_00000001410B1E90((Object_1410B1E90*)pLocal36, (Object_1410B1E90_1*)pLocal3))
                    {
                        fLocal41 = pLocal31->f28;
                        fLocal42 = pLocal39->f20;
                        nLocal40 = 1;
                    }
                    else
                    {
                        if (sub_00000001410B1EF0((Object_1410B1EF0*)pLocal36, (Object_1410B1EF0_1*)pLocal3))
                        {
                            fLocal41 = pLocal31->f2C;
                            fLocal42 = pLocal39->f24;
                            nLocal40 = 1;
                        }
                    }
                }
            }
            if (!nLocal40)
            {
                continue;
            }
            float fLocal43 = fLocal41 + pLocal31->f30;
            float fLocal44 = fLocal42 + pLocal39->f30;
            if (bcAbs(fLocal43 - fLocal44) > 0.5f)
            {
                sub_00000001410A91D0((LevelTranslationLayer*)pArg1, (Object_1410A91D0*)pLocal36);
            }
        }
        pArg1->p1DE8 = pLocal3->p1C0;
        sub_000000014110ABB0(&tLocal8);
        sub_000000014033AAB0(&tLocal7);
    }
    else
    {
        if (!sub_0000000142FA46F0((Object_142FA46F0*)sub_000000014106F6E0((Object_14106F6E0*)sub_0000000142B78350())))
        {
            SetCurrentBiome((BiomeSystem*)sub_00000001410A7D20(pArg1, pLocal3));
        }
    }
    void* pLocal45 = pArg2;
    Object_1410A59A0_22* pLocal46 = (Object_1410A59A0_22*)sub_0000000141124580(pLocal45);
    void* pLocal47 = sub_0000000141127EA0(pLocal45);
    for (; pLocal46 != pLocal47; pLocal46 = (Object_1410A59A0_22*)(&pLocal46->n08))
    {
        Object_1410A59A0_23* pLocal48 = (Object_1410A59A0_23*)pLocal46->p00;
        Object_1410A59A0_24* pLocal49 = (Object_1410A59A0_24*)pLocal48->p18;
        void* pLocal50 = &pArg1->n2B0;
        bool nLocal51 = sub_0000000141129AB0(pLocal50, &pLocal49->n1C0) != sub_0000000141128720(&pArg1->n2B0);
        if (!nLocal51 && LevelTranslationLayer::ActivateTranslatedRoom(pArg1, pLocal49, nLocal6) && !nLocal5)
        {
            break;
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
