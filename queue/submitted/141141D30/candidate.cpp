// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140680A10;
struct Object_141141D30;
struct Object_141141D30_1;
struct Object_141141D30_2;
struct Object_141141D30_3;
struct Object_141141D30_4;
struct Object_141141D30_5;
struct Object_141141D30_6;
struct Object_141141D30_7;
struct Object_141141D30_8;
struct Object_141141D30_9;
struct Object_142FC4FC0;
struct Object_14300C1B0;
struct Registry_1405351B0;
struct UNIT;
struct UnitTranslationLayer;
struct Object_141141D30_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141141D30_8
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_141141D30_7
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_141141D30_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141141D30_5
{
    char _unk0x00[0x10];
};
struct Object_141141D30_4
{
    void* _unk0x00[2];
};
struct Object_141141D30_3
{
    char _unk0x00[0xC];
};
struct Object_141141D30_2
{
    char _unk0x00[0x10];
};
struct Object_141141D30_1
{
    char _unk0x00[0x60];
};
struct Object_141141D30
{
    char _unk0x00[0x10];
};
struct UnitTranslationLayer
{
    void DestroyUnitInstance(void*, unsigned char, unsigned char);   // 0x0000000141146740
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct UNIT
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

extern Object_141141D30_3 g_0000000145E49358;   // 0x0000000145E49358
extern Object_141141D30_2 g_0000000145E49368;   // 0x0000000145E49368
extern char g_0000000145E6E408[];   // 0x0000000145E6E408
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_000000014054A400(void*);   // 0x000000014054A400
void* sub_0000000140672BF0(void*, int);   // 0x0000000140672BF0
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
int COMPOSIT_GetWeaponClassId(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
unsigned long long sub_0000000141059240(Registry_1405351B0*, unsigned int);   // 0x0000000141059240
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void sub_0000000141142A70(void*, void*, void*, void*, void*, void*, int, void*, unsigned char);   // 0x0000000141142A70
void* sub_0000000141146510(void*, void*, UNIT*);   // 0x0000000141146510
void BlockUntilStreamingComplete(UnitTranslationLayer*, void*, void*);   // 0x000000014114CD20
bool sub_000000014119CF90(void*, void*);   // 0x000000014119CF90
void* sub_0000000141240190(void*, void*, void*);   // 0x0000000141240190
void* sub_000000014124FC60(void*, int);   // 0x000000014124FC60
bool sub_0000000141254590(void*, int);   // 0x0000000141254590
bool sub_0000000141254A70(void*, int);   // 0x0000000141254A70
bool sub_0000000141254B30(void*, int);   // 0x0000000141254B30
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void* sub_000000014137B1C0(void*, void*);   // 0x000000014137B1C0
void sub_00000001413AB890(void*, int);   // 0x00000001413AB890
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void* sub_00000001413AD740(void*);   // 0x00000001413AD740
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(void*, void*, int, int);   // 0x00000001417BFF30
void sub_00000001417D0800(void*, void*);   // 0x00000001417D0800
void* sub_0000000142EC2920();   // 0x0000000142EC2920
bool sub_0000000142FC4FC0(void*, int, void*, int, Object_142FC4FC0*, void*);   // 0x0000000142FC4FC0
void sub_000000014300C290(Object_14300C1B0*, int);   // 0x000000014300C290
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141141D30
void* ReinstanceUnit(UnitTranslationLayer* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_141141D30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E408, 1);
    Registry_1405351B0* pLocal2 = (Registry_1405351B0*)sub_00000001416F7360(GetInstance());
    Buffer tLocal3;
    sub_0000000141146510(pArg1, &tLocal3, (UNIT*)pArg3);
    LogWrite((char const*)"UnitTranslation", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1F71, (char const*)"Reinstancing unit '%s'", sub_000000014033DC20(&tLocal3));
    void* pLocal4 = ((UNIT*)pArg3)->pD8;
    sub_00000001417D0800(pLocal2, pLocal4);
    Object_141141D30_1 tLocal5;
    tLocal5 = *(Object_141141D30_1*)pArg5;
    Object_141141D30_1 tLocal6;
    tLocal6 = tLocal5;
    Object_141141D30_1 tLocal7;
    tLocal7 = tLocal6;
    Object_141141D30_1 tLocal8;
    tLocal8 = tLocal7;
    int nLocal9 = sub_000000014054A400(pArg3);
    Object_141141D30_2 tLocal10;
    tLocal10 = g_0000000145E49368;
    Object_141141D30_2 tLocal11;
    tLocal11 = tLocal10;
    Object_141141D30_2 tLocal12;
    tLocal12 = tLocal11;
    Object_141141D30_3 tLocal13;
    tLocal13 = g_0000000145E49358;
    Object_141141D30_3 tLocal14;
    tLocal14 = tLocal13;
    Object_141141D30_3 tLocal15;
    tLocal15 = tLocal14;
    void* pLocal16 = sub_000000014033DC20(&tLocal3);
    Object_141141D30_1 tLocal17;
    tLocal17 = tLocal8;
    Object_141141D30_2 tLocal18;
    tLocal18 = tLocal12;
    Object_141141D30_3 tLocal19;
    tLocal19 = tLocal15;
    Object_141141D30_4 tLocal20;
    sub_0000000141142A70(pArg1, &tLocal20, pLocal16, &tLocal19, &tLocal18, pArg3, nLocal9, &tLocal17, 1);
    Object_141141D30_5 tLocal21;
    Object_141141D30_5* pLocal22 = &tLocal21;
    BlockUntilStreamingComplete(pArg1, sub_0000000140675AB0(pLocal22, &tLocal20), (void*)"reinstancing unit");
    Object_14300C1B0* pLocal23 = (Object_14300C1B0*)sub_00000001413AD730(sub_0000000142EC2920());
    sub_000000014300C290(pLocal23, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
    void* pLocal24 = sub_000000014128CA60(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
    if (pLocal24)
    {
        void* pLocal25 = pLocal24;
        int* pLocal26 = (int*)sub_0000000140689B60(pLocal25);
        for (int* pLocal27 = (int*)sub_000000014068AEE0(pLocal25); pLocal26 != pLocal27; ++pLocal26)
        {
            int nLocal28 = *pLocal26;
            void* pLocal29 = sub_000000014068AEE0(sub_00000001406806C0(sub_000000014067B010(pArg4)));
            void* pLocal30 = sub_0000000140689B60(sub_00000001406806C0(sub_000000014067B010(pArg4)));
            void* pLocal31 = sub_0000000141240190(pLocal30, pLocal29, &nLocal28);
            bool bLocal32 = pLocal31 != sub_000000014068AEE0(sub_00000001406806C0(sub_000000014067B010(pArg4)));
            if (sub_0000000141133560(pLocal2, nLocal28) && !bLocal32)
            {
                void* pLocal33 = sub_00000001410EEA60(pLocal2, nLocal28);
                int nLocal34 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal20));
                int nLocal35 = nLocal28;
                sub_00000001417BFF30(pLocal33, pLocal2, nLocal35, nLocal34);
            }
        }
    }
    void* pLocal36 = sub_00000001406806C0(sub_000000014067B010(pArg4));
    int* pLocal37 = (int*)sub_0000000140689B60(pLocal36);
    for (int* pLocal38 = (int*)sub_000000014068AEE0(pLocal36); pLocal37 != pLocal38; ++pLocal37)
    {
        int nLocal39 = *pLocal37;
#line 8096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
        D2_ASSERT_TEXT_MESSAGE(nLocal39 == sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)) || !sub_0000000141254A70(pLocal2, nLocal39), "!registry->has<AttachedChildrenComponent>(ent)", "Only the root entity is expected to have children.");
    }
    void* pLocal40 = sub_00000001413AD740(sub_000000014067B010(pArg4));
    int* pLocal41 = (int*)sub_0000000140BC4160(pLocal40);
    for (int* pLocal42 = (int*)sub_0000000140BC4450(pLocal40); pLocal41 != pLocal42; ++pLocal41)
    {
        int nLocal43 = *pLocal41;
        void* pLocal44 = sub_000000014067B010(&tLocal20);
        sub_00000001413AB890(pLocal44, nLocal43);
    }
    if (sub_0000000141254590(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4))))
        sub_0000000141059240(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal20)));
    void* pLocal45 = sub_000000014105EC30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal20)));
    if (pLocal45)
    {
        Object_142FC4FC0* pLocal46 = (Object_142FC4FC0*)sub_000000014105EC30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
        void* pLocal47;
        void* pLocal48;
        if (pLocal46 && (pLocal48 = sub_000000014106F6C0(pLocal46), (pLocal47 = sub_000000014106F6C0(pLocal45), sub_000000014119CF90(pLocal47, pLocal48))))
        {
            Object_141141D30_6* pLocal49 = (Object_141141D30_6*)sub_00000001406E0F70(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
            if (pLocal49)
            {
                int nLocal50 = 0;
                COMPOSIT_GetWeaponClassId((UNIT*)pArg3, sub_000000014054A2F0((UNIT*)pArg3, nullptr), &nLocal50, -1, 1);
                int nLocal51 = nLocal50;
                int nLocal52 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal20));
                sub_0000000142FC4FC0(pLocal45, nLocal52, &tLocal20, nLocal51, pLocal46, &pLocal49->n08);
            }
        }
    }
    if (sub_0000000141254B30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4))))
    {
        Object_141141D30_7* pLocal53 = (Object_141141D30_7*)sub_000000014124FC60(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal20)));
        Object_141141D30_8* pLocal54 = (Object_141141D30_8*)sub_0000000140672BF0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
        if (pLocal54)
            pLocal53->n58 = pLocal54->n58;
    }
    pArg1->DestroyUnitInstance(pLocal4, 0, 0);
    void* pLocal55 = &pArg1->n1738;
    sub_0000000141068730(&((Object_141141D30_9*)sub_000000014137B1C0(pLocal55, &pLocal4))->n08, &tLocal20);
    sub_0000000140675A40(pArg2, &tLocal20);
    sub_0000000140679190(&tLocal20);
    FreeBuffer(tLocal3);
    EndScope(&tLocal1);
    sub_0000000140679190(pArg4);
    return pArg2;
}
