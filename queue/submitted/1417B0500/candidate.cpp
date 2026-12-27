// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;
struct EntityContainerDefinition;
struct Object_14033A3B0;
struct Object_140680A10;
struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_14106FAB0_1;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1412D39F0;
struct Object_1412D39F0_1;
struct Object_1413AE450;
struct Object_1414DAC50;
struct Object_1414DB120;
struct Object_1414DB120_1;
struct Object_1414EBD30_2;
struct Object_1414EC020_1;
struct Object_1417BFF30;
struct Object_142A4BA50_1;
struct bcMtx44;
struct Registry_1407B78F0;
struct Object_1417B0500;
struct Object_1417B0500_1;
struct Object_1417B0500_2;
struct Object_1417B0500_3;
struct Object_1417B0500_4;
struct Object_1417B0500_5;
struct Object_1417B0500_6;
struct Object_1417B0500_7;
struct Object_1417B0500_8;
struct Object_1417B0500_9;
struct Object_1417B0500_10;
struct Object_1417B0500_11;
struct Object_1417B0500_12;
struct Object_1417B0500_13;
struct Object_1417B0500_14;
struct Object_1417B0500_14;
struct Object_1417B0500_16;
struct Object_1417B0500_17;
struct Object_1417B0500_18;
struct Object_1417B0500_19;
struct Object_1417B0500_20;
struct Object_1417B0500_19;
struct Object_1417B0500_22;
struct Object_1417B0500_23;
struct Object_1417B0500_24;
struct Object_1417B0500_25;
struct Object_1417B0500_26;
struct Object_1417B0500_27;
struct Object_1417B0500_19;
struct Object_1417B0500_29;
struct Object_1417B0500
{
    void* _unk0x00[2];
};
struct Object_1417B0500_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x16F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x13];
    int n18C;                               // 0x18C
};
struct Object_1417B0500_2
{
    void* _unk0x00[2];
};
struct Object_1417B0500_3
{
    void* _unk0x00[2];
};
struct Object_1417B0500_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1417B0500_5
{
    long long _unk0x00[3];
};
struct Object_1417B0500_6
{
    void* _unk0x00[4];
};
struct Object_1417B0500_7
{
    union
    {
        struct
        {
    __m128 n00;                             // 0x00
    unsigned char n10;                      // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[3];
    unsigned char n30;                      // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
        };
        void* _p;
    };
};
struct Object_1417B0500_8
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};
struct Object_1417B0500_9
{
};
struct Object_1417B0500_10
{
    void* _unk0x00[2];
};
struct Object_1417B0500_11
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1417B0500_12
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xC3];
    unsigned char nC8;                      // 0xC8
};
struct Object_1417B0500_13
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1417B0500_14
{
    int _unk0x00[3];
};
struct Object_1417B0500_16
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
};
struct Object_1417B0500_17
{
    long long _unk0x00[2];
};
struct Object_1417B0500_18
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xF];
    unsigned char n1C;                      // 0x1C
};
struct Object_1417B0500_19
{
    long long _unk0x00[8];
};
struct Object_1417B0500_20
{
    void* _unk0x00[8];
};
struct Object_1417B0500_22
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1417B0500_23
{
    int n00;                                // 0x00
};
struct Object_1417B0500_24
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct Object_1417B0500_25
{
    char _unk0x00[0x10];
    __m128 n10;                             // 0x10
};
struct Object_1417B0500_26
{
    char _unk0x00[0x30];
    __m128 n30;                             // 0x30
};
struct Object_1417B0500_27
{
    void* _unk0x00[8];
};
struct Object_1417B0500_29
{
    unsigned char n00;                      // 0x00
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();                 // 0x0000000141066C60
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();                 // 0x0000000140679190
    void* _unk0x00[1];
};
extern __m128 g_0000000145FE0A50;   // 0x0000000145FE0A50
extern char g_0000000145FE4760[];   // 0x0000000145FE4760
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140672CD0(void*, int);   // 0x0000000140672CD0
void* Object_140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs called as a plain function here
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* begin(void*);   // 0x0000000140689B60
void* end(void*);   // 0x000000014068AEE0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001408A73E0(void*, Object_1408A73E0_2*, Object_1408A73E0_1*, Object_1408A73E0*);   // 0x00000001408A73E0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000141024840(void*);   // 0x0000000141024840
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
void* Object_1411999E0(void*, void*, void*);   // 0x0000000141199A50
// iblis: differs the source it comes from calls it so
void* sub_000000014119C960(void*, void*);   // 0x000000014119C960
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141238640(Registry_1407B78F0*, unsigned int);   // 0x0000000141238640
void* sub_000000014128D520(void*, int);   // 0x000000014128D520
void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void* sub_000000014128DB90(void*, int);   // 0x000000014128DB90
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
bool sub_00000001412D39F0(Object_1412D39F0*, Object_1412D39F0_1*);   // 0x00000001412D39F0
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
bool sub_00000001414DABD0(void**);   // 0x00000001414DABD0
bool sub_00000001414DAC50(Object_1414DAC50*);   // 0x00000001414DAC50
void sub_00000001414DB120(void*, Object_1414DB120_1*, Object_1414DB120*);   // 0x00000001414DB120
void sub_00000001414EBD30(Object_1414EBD30_2*, int, void*);   // 0x00000001414EBD30
void sub_00000001414EC020(Object_1414EC020_1*, int, void*);   // 0x00000001414EC020
void AddInstance(EntityContainerDefinition*, void*, void*, void*, int);   // 0x00000001416FE8D0
void* sub_000000014175DD90(void*, int);   // 0x000000014175DD90
void* sub_0000000141775190(void*, int);   // 0x0000000141775190
void* sub_00000001417A8E40(void*, int);   // 0x00000001417A8E40
void* sub_00000001417A8EB0(void*, int);   // 0x00000001417A8EB0
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
void sub_00000001417B6F20(void*, void*);   // 0x00000001417B6F20
void* sub_00000001417B7250(void*, int);   // 0x00000001417B7250
void* sub_00000001417B7DE0(void*, void*, void*, void*);   // 0x00000001417B7DE0
void* sub_00000001417B7F20(void*);   // 0x00000001417B7F20
void* sub_00000001417B8340(void*, void*, unsigned char);   // 0x00000001417B8340
void* sub_00000001417B8480(void*, void*, void*, void*);   // 0x00000001417B8480
void* sub_00000001417B9EC0(void*);   // 0x00000001417B9EC0
void* sub_00000001417BF730(void*, void*);   // 0x00000001417BF730
void sub_00000001417BFF30(Object_1417BFF30*, void*, int, int);   // 0x00000001417BFF30
void sub_0000000142A4BA50(Object_142A4BA50_1*, int, void*);   // 0x0000000142A4BA50
void* sub_0000000142B9A9A0(void*, int, void*);   // 0x0000000142B9A9A0
__m128 bcQuatA_FromMtx(bcMtx44*);   // 0x0000000143799A90

namespace UnitDefinition { void* PlaceInstance(Object_1417B0500_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9); }
bool sub_00000001415847B0(void*, void*, void*);   // 0x00000001415847B0
// iblis: differs what a check hands on is known by its address here

extern Object_1417B0500_14 g_0000000145FE0AC0;   // 0x0000000145FE0AC0

// 0x00000001417B0500
void* UnitDefinition::PlaceInstance(Object_1417B0500_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9)
{
    unsigned char nLocal1;
    sub_0000000140947140(&nLocal1, sub_000000014106F540(pArg1), (void*)"UnitInstance");
    Object_1417B0500 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145FE4760, 1);
    void* pLocal3 = &pArg1->n178;
    Object_1417B0500_3 tLocal5;
    Object_1417B0500_2 tLocal4;
    sub_00000001417B7DE0(&tLocal4, sub_00000001417B7F20(sub_00000001417BF730(pLocal3, &tLocal5)), pArg4, &pArg3);
    ((SharedRef_141066C60*)(&tLocal5))->SharedRef_141066C60::~SharedRef_141066C60();
    int nLocal6 = sub_000000014066A710((void*)"");
    Object_1417B0500_4 tLocal9 = {};
    void* pLocal7 = &pArg1->n08;
    void* pLocal10;
    void* pLocal8 = sub_00000001417B8340(pLocal7, &pLocal10, tLocal9.n00);
    Object_1417B0500_7 tLocal12;
    Object_1417B0500_6 tLocal11;
    *(Object_1417B0500_5*)(&tLocal12.n10) = *(Object_1417B0500_5*)sub_00000001417B8480(&tLocal11, pArg5, &nLocal6, pArg1);
    *(Object_1417B0500_5*)(&tLocal12.n30) = *(Object_1417B0500_5*)(&tLocal12.n10);
    sub_00000001417B6F20(pLocal8, &tLocal12.n30);
    Object_1417B0500_8 tLocal13;
    tLocal13.p00 = pArg4;
    tLocal13.p08 = pArg5;
    tLocal13.n10 = nLocal6;
    tLocal13.n14 = nArg9;
    Object_1417B0500_9 tLocal15 = {};
    void* pLocal14 = sub_00000001417B9EC0(&tLocal15);
    Object_1417B0500_10 tLocal17;
    void* pLocal16 = &tLocal17;
    void* pLocal18 = Object_1411999E0(pLocal16, &tLocal4, 0);
    AddInstance((EntityContainerDefinition*)pArg1, pLocal18, pLocal14, &tLocal13, 0);
    int nLocal19 = sub_000000014066A710((void*)"");
    Object_1417B0500_12* pLocal20 = 0;
    void* pLocal21 = sub_00000001406806C0(sub_000000014067B010(&tLocal4));
    Object_1417B0500_11* pLocal22 = (Object_1417B0500_11*)begin(pLocal21);
    void* pLocal23 = end(pLocal21);
    for (; pLocal22 != pLocal23; pLocal22 = (Object_1417B0500_11*)(&pLocal22->n04))
    {
        int nLocal24 = pLocal22->n00;
        pLocal20 = (Object_1417B0500_12*)sub_000000014128E060(pArg3, nLocal24);
        if (pLocal20)
        {
            nLocal19 = nLocal24;
            sub_000000014119C960(&pLocal20->nC8, &tLocal4);
            int nLocal25 = nLocal19;
            ((Object_1417B0500_13*)sub_000000014067B010(&tLocal4))->nA8 = nLocal25;
            break;
        }
    }
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
    BC_ASSERT_SAY(sub_000000014066A6C0(&nLocal19, (void*)"") && pLocal20, (&c0 = *(char*)pArg1), "rootEntity != entt::null && rootComponent != nullptr", "\"A unit instance has no root entity!\"", void* pLocal1 = sub_000000014106F540((&c0)); return sub_00000001415847B0(&site, (void*)"A unit instance has no root entity!", &pLocal1););
    Object_1417B0500_14 tLocal26;
    tLocal26 = *(Object_1417B0500_14*)pArg8;
    if (sub_00000001412D39F0((Object_1412D39F0*)pArg8, (Object_1412D39F0_1*)""))
    {
        tLocal26 = g_0000000145FE0AC0;
        void* pLocal27 = &pArg1->n08;
        Object_1417B0500_16* pLocal28 = (Object_1417B0500_16*)sub_0000000141775190(pLocal27, pArg1->n18C);
        if (pLocal28)
        {
            tLocal26 = *(Object_1417B0500_14*)(&pLocal28->n0C);
            *(Object_1417B0500_14*)(&pLocal20->n04) = tLocal26;
            if (sub_00000001413AE450((Object_1413AE450*)pArg1) == 4)
            {
                Object_1417B0500_18* pLocal29 = (Object_1417B0500_18*)sub_00000001417B7250(pArg3, nLocal19);
                *(Object_1417B0500_17*)(&pLocal29->n0C) = *(Object_1417B0500_17*)(&pLocal28->n18);
                *(Object_1417B0500_14*)pLocal29 = *(Object_1417B0500_14*)pLocal28;
                *(Object_1417B0500_14*)(&pLocal29->n1C) = *(Object_1417B0500_14*)(&pLocal28->n0C);
            }
        }
    }
    void* pLocal30 = sub_000000014175DD90(pArg3, nLocal19);
    Object_1417B0500_20 tLocal31;
    Object_1417B0500_19 tLocal32;
    tLocal32 = *(Object_1417B0500_19*)sub_00000001408A73E0(&tLocal31, (Object_1408A73E0_2*)pArg6, (Object_1408A73E0_1*)pArg7, (Object_1408A73E0*)(&tLocal26));
    sub_000000014106FAB0((Object_14106FAB0_1*)pLocal30, &tLocal32);
    void* pLocal33 = sub_00000001406806C0(sub_000000014067B010(&tLocal4));
    Object_1417B0500_22* pLocal34 = (Object_1417B0500_22*)begin(pLocal33);
    void* pLocal35 = end(pLocal33);
    for (; pLocal34 != pLocal35; pLocal34 = (Object_1417B0500_22*)(&pLocal34->n04))
    {
        Object_1417B0500_23* pLocal36 = (Object_1417B0500_23*)pLocal34;
        int nLocal37 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal4));
        Object_1417B0500_24* pLocal38 = (Object_1417B0500_24*)sub_0000000140672CD0(pArg3, nLocal37);
        if (pLocal38)
        {
            void* pLocal39 = sub_000000014105ECA0(pArg3, pLocal36->n00);
            if (pLocal39 && sub_00000001417B1D40(pLocal39) == 3)
            {
                pLocal38->n94 = pLocal36->n00;
            }
        }
        void* pLocal40 = sub_000000014128D520(pArg3, pLocal36->n00);
        if (pLocal40)
        {
            sub_0000000142A4BA50((Object_142A4BA50_1*)pLocal40, pLocal36->n00, pArg3);
        }
        void* pLocal41 = sub_00000001417A8E40(pArg3, pLocal36->n00);
        if (pLocal41)
        {
            sub_00000001414EC020((Object_1414EC020_1*)pLocal41, pLocal36->n00, pArg3);
        }
        void* pLocal42 = sub_00000001417A8EB0(pArg3, pLocal36->n00);
        if (pLocal42)
        {
            sub_00000001414EBD30((Object_1414EBD30_2*)pLocal42, pLocal36->n00, pArg3);
        }
        void* pLocal43 = sub_000000014175DD90(pArg3, pLocal36->n00);
        int nLocal44 = pLocal36->n00 != nLocal19 ? nLocal19 : sub_000000014066A710((void*)"");
        sub_00000001417BFF30((Object_1417BFF30*)pLocal43, pArg3, pLocal36->n00, nLocal44);
        Object_1417B0500_25* pLocal45 = (Object_1417B0500_25*)sub_000000014128DB90(pArg3, pLocal36->n00);
        if (pLocal45)
        {
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
            D2_ASSERT_TEXT_MESSAGE(pLocal36->n00 != nLocal19, "entity != rootEntity", "Cannot place a TrackReleasePoint component on the root!");
            pLocal45->n10 = ((Object_1417B0500_26*)sub_0000000141024840(pLocal43))->n30;
        }
        Object_1417B0500_19 tLocal47;
        Object_1417B0500_27 tLocal46;
        tLocal47 = *(Object_1417B0500_19*)sub_0000000142B9A9A0(&tLocal46, pLocal36->n00, pLocal43);
        Object_1417B0500_29* pLocal48 = (Object_1417B0500_29*)sub_000000014128D860(pArg3, pLocal36->n00);
        if (pLocal48)
        {
            __m128 nLocal49 = g_0000000145FE0A50;
            void* pLocal50 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal43);
            tLocal12.n00 = nLocal49;
            __m128 nLocal51 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal50, (Object_141123AD0*)(&tLocal12));
            void* pLocal52 = pLocal48;
            __m128 nLocal53 = bcQuatA_FromMtx((bcMtx44*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal43));
            __m128 nLocal54 = nLocal53;
            __m128 nLocal55 = nLocal51;
            sub_00000001414DB120(pLocal52, (Object_1414DB120_1*)(&nLocal55), (Object_1414DB120*)(&nLocal54));
            if (sub_00000001414DABD0((void**)(&pLocal48->n00)) || sub_00000001414DAC50((Object_1414DAC50*)(&pLocal48->n00)))
            {
                sub_0000000141238640((Registry_1407B78F0*)pArg3, pLocal36->n00);
            }
        }
    }
    Object_140675A40(pArg2, &tLocal4);
    ((SharedRef_140679190*)(&tLocal4))->SharedRef_140679190::~SharedRef_140679190();
    sub_000000014033AAB0(&tLocal2);
    sub_0000000140948F80(&nLocal1);
    return pArg2;
}
