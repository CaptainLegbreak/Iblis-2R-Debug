// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// A check whose report gets a message and the variables it speaks of.


struct Buffer;
struct Object_14033A3B0;
struct Object_14106F4F0;
struct Object_14106F770;
struct Object_1410A7930;
struct Object_1410A9750_1;
struct Object_1410A9750_2;
struct Object_1410D9FD0;
struct Object_1410E9300;
struct Object_141119AB0;
struct Object_14402DBE0_1;
struct SceneDefinition;
struct Object_1410A9AA0;
struct Object_1410A9AA0_1;
struct Object_1410A9AA0_2;
struct Object_1410A9AA0_3;
struct Object_1410A9AA0_4;
struct Object_1410A9AA0_5;
struct Object_1410A9AA0_6;
struct Object_1410A9AA0_7;
struct Object_1410A9AA0_8;
struct Object_1410A9AA0_9;
struct Object_1410A9AA0_10;
struct Object_1410A9AA0_11;
struct Object_1410A9AA0_12;
struct Object_1410A9AA0_13;
struct Object_1410A9AA0_14;
struct Object_1410A9AA0_15;
struct Object_1410A9AA0_16;
struct Object_1410A9AA0_16;
struct Object_1410A9AA0_18;
struct Object_1410A9AA0_18;
struct Object_1410A9AA0_20;
struct Object_1410A9AA0_21;
struct Object_1410A9AA0_22;
struct Object_1410A9AA0_23;
struct Object_1410A9AA0_24;
struct Object_1410A9AA0_25;
struct Object_1410A9AA0_26;
struct Object_1410A9AA0_26;
struct Object_1410A9AA0_28;
struct Object_1410A9AA0_29;
struct Object_1410A9AA0_30;
struct Object_1410A9AA0
{
    void* _unk0x00[2];
};
struct Object_1410A9AA0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x68];
    unsigned char n90;                  // 0x90
};
struct Object_1410A9AA0_2
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A9AA0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A9AA0_4
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A9AA0_5
{
    void* _unk0x00[1];
    Object_1410A9AA0_6* p08;            // 0x08
    void* _unk0x10[3];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    float f38;                          // 0x38
    int _unk0x3C;
    void* _unk0x40[78];
};
struct Object_1410A9AA0_6
{
    char _unk0x00[0x48];
    Object_1410A9AA0_7* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_1410A9AA0_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410A9AA0_8
{
    void* _unk0x00[2];
};
struct Object_1410A9AA0_9
{
    float f00;                          // 0x00
};
struct Object_1410A9AA0_10
{
    void* _unk0x00[2];
};
struct Object_1410A9AA0_11
{
    void* _unk0x00[2];
};
struct Object_1410A9AA0_12
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1410A9AA0_13
{
    void* p00;                          // 0x00
};
struct Object_1410A9AA0_14
{
    Object_1410A9AA0_14() = default; Object_1410A9AA0_14(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1410A9AA0_15
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A9AA0_16
{
    void* _unk0x00[3];
};
struct Object_1410A9AA0_18
{
    long long _unk0x00[4];
};
struct Object_1410A9AA0_20
{
    Object_1410A9AA0_22* p00;           // 0x00
};
struct Object_1410A9AA0_21
{
    void* _unk0x00[2];
};
struct Object_1410A9AA0_22
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410A9AA0_23
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1410A9AA0_24
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A9AA0_25
{
    void* _unk0x00[2];
};
struct Object_1410A9AA0_26
{
    int _unk0x00[3];
};
struct Object_1410A9AA0_28
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1410A9AA0_29
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1410A9AA0_30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_0000000145E0E9E0[];   // 0x0000000145E0E9E0
extern char g_0000000145E133B8[];   // 0x0000000145E133B8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
float sub_00000001403961C0(float);   // 0x00000001403961C0
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
Object_1410A9AA0_26 sub_000000014046D230(__m128);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
bool sub_00000001410494B0(void*, void*);   // 0x00000001410494B0
void* sub_000000014104CFA0(void*, void*);   // 0x000000014104CFA0
void* sub_0000000141062B50(void*, void*);   // 0x0000000141062B50
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_0000000141068430(void*, void*);   // 0x0000000141068430
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106F4F0(Object_14106F4F0*);   // 0x000000014106F4F0
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_0000000141093410(void*);   // 0x0000000141093410
void* sub_00000001410A7930(void*, Object_1410A7930*);   // 0x00000001410A7930
float CalculateHeightOffset(Object_1410A9750_1*, Object_1410A9750_2*, void*);   // 0x00000001410A9750
bool sub_00000001410C74E0(D2AssertSite*, const char*, void* const&);   // 0x00000001410C74E0
// iblis: differs the variables are handed on by their address
unsigned char sub_00000001410D9FD0(Object_1410D9FD0*, Object_1410D9FD0*, void*);   // 0x00000001410D9FD0
void sub_00000001410E6E30(void*, Object_1410A9AA0_16);   // 0x00000001410E6E30
// iblis: differs the last one is a struct by value: the caller makes the copy
void* sub_00000001410E7EE0(Object_1410E9300*, void*, void*, void*);   // 0x00000001410E7EE0
void* sub_00000001410F1EB0(void*);   // 0x00000001410F1EB0
void* sub_00000001410F3260(void*);   // 0x00000001410F3260
void* sub_00000001410FFDE0(void*, void*, unsigned char);   // 0x00000001410FFDE0
Object_1410A9AA0_16 sub_0000000141100ED0(void*, void*, void*);   // 0x0000000141100ED0
// iblis: differs it hands back a struct
void* sub_0000000141101A50(void*, void*);   // 0x0000000141101A50
void sub_0000000141104300(void*, void*, void*);   // 0x0000000141104300
void sub_00000001411058B0(void*, void*);   // 0x00000001411058B0
void* sub_000000014110CCF0(void*, void*);   // 0x000000014110CCF0
void* sub_0000000141119AB0(Object_141119AB0*);   // 0x0000000141119AB0
void* sub_0000000141119CE0(void*);   // 0x0000000141119CE0
void* sub_0000000141119D10(void*);   // 0x0000000141119D10
void* sub_00000001411245A0(void*);   // 0x00000001411245A0
void* sub_0000000141124960(void*);   // 0x0000000141124960
void* sub_0000000141124B80(void*);   // 0x0000000141124B80
void* sub_0000000141127ED0(void*);   // 0x0000000141127ED0
void* sub_00000001411284A0(void*);   // 0x00000001411284A0
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_00000001411286C0(void*);   // 0x00000001411286C0
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_00000001411299D0(void*, void*);   // 0x00000001411299D0
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
// iblis: differs a struct is passed by value
float sub_0000000141420900(float);   // 0x0000000141420900
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
struct Hash_140601020
{
    Hash_140601020(void*);   // 0x0000000140601020
    // iblis: differs a constructor
    Hash_140601020(const Hash_140601020&);
    void* a00[2];                       // 0x00
};
void* sub_0000000141062CD0(void*, void*);   // 0x0000000141062CD0
void sub_0000000141093E10(void*);   // 0x0000000141093E10
void* PlaceInstance(SceneDefinition*, void*, void*, const Object_1410A9AA0_26&, int, int, Hash_140601020);   // 0x00000001417A0940
// iblis: differs the caller passes 4 bytes
void BeginPreload(void*);   // 0x0000000142D05210
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
struct Vector_14402DBE0
{
    void Assign(__m128 vValue);   // 0x000000014402DBE0
    // iblis: differs a member function: the object is worked out before the value
};
// iblis: differs a struct is passed by value

namespace LevelTranslationLayer { unsigned char ActivateTranslatedPreset(Object_1410A9AA0_2* pArg1, void* pArg2, Object_1410A9AA0_1* pArg3, Object_1410A9AA0_28* pArg4, void* pArg5, Object_1410A9AA0_9* pArg6); }
// 0x00000001410A9AA0
unsigned char LevelTranslationLayer::ActivateTranslatedPreset(Object_1410A9AA0_2* pArg1, void* pArg2, Object_1410A9AA0_1* pArg3, Object_1410A9AA0_28* pArg4, void* pArg5, Object_1410A9AA0_9* pArg6)
{
    Object_1410A9AA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E133B8, 1);
    LogWrite("LevelTranslationLayer", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xCA2, "Activating preset %d", pArg3->n00);
    void* pLocal2 = &pArg1->n290;
    Object_1410A9AA0_3* pLocal3 = (Object_1410A9AA0_3*)sub_00000001411297C0(pLocal2, &pArg2);
    if (pLocal3 != sub_00000001411285D0(&pArg1->n290))
    {
        void* pLocal4 = &pLocal3->n08;
        void* pLocal5 = pLocal4;
        if (sub_00000001411299D0(pLocal5, &pArg3->n90) != sub_00000001411286C0(pLocal4))
        {
            void* pLocal6 = &pArg1->n2B0;
            Object_1410A9AA0_4* pLocal7 = (Object_1410A9AA0_4*)sub_0000000141124B80(pLocal6);
            void* pLocal8 = sub_0000000141128720(pLocal6);
            for (; pLocal7 != pLocal8; pLocal7 = (Object_1410A9AA0_4*)(&pLocal7->n2B0))
            {
                Object_1410A9AA0_5 tLocal9;
                sub_00000001411058B0(&tLocal9, pLocal7);
                if (tLocal9.p08->n7C != 2)
                {
                    sub_0000000141093410(&tLocal9);
                    continue;
                }
                if (tLocal9.p08->p48->p08 == pArg3)
                {
                    *(Object_1410A9AA0_8*)pArg5 = *(Object_1410A9AA0_8*)(&tLocal9.n28);
                    pArg6->f00 = tLocal9.f38;
                    sub_0000000141093410(&tLocal9);
                    break;
                }
                sub_0000000141093410(&tLocal9);
            }
            unsigned char nLocal10 = 1;
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal10;
        }
        Object_1410A9AA0_10 tLocal11;
        sub_0000000141062B50(&tLocal11, 0);
        char aLocal12[192];
        sub_00000001410A7930(aLocal12, (Object_1410A7930*)pArg3);
        Object_1410A9AA0_11 tLocal13;
        sub_0000000141068430(&tLocal11, sub_000000014104CFA0(&tLocal13, c_str(aLocal12)));
        ((Shared_1405830D0*)(&tLocal13))->Shared_1405830D0::~Shared_1405830D0();
        bool nLocal14 = sub_00000001410494B0(&tLocal11, 0) && sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&tLocal11));
        Object_1410A9AA0_12 tLocal18;
        if (nLocal14)
        {
            void* pLocal15 = sub_0000000141119D10(sub_000000014106B400(&tLocal11));
            void* pLocal16 = sub_00000001410F3260(pLocal15);
            void* pLocal17 = sub_00000001410F1EB0(pLocal15);
            sub_0000000141104300(&tLocal18, pLocal17, pLocal16);
            void* pLocal20;
            void* pLocal19 = ((Object_1410A9AA0_13*)sub_0000000141101A50(&pLocal20, &pLocal15))->p00;
            void* pLocal21 = pLocal19;
            void* pLocal22 = sub_0000000141127ED0(&tLocal18);
            void* pLocal23 = sub_00000001411245A0(&tLocal18);
            unsigned char nLocal24 = sub_00000001410D9FD0((Object_1410D9FD0*)pLocal23, (Object_1410D9FD0*)pLocal22, pLocal21);
            nLocal14 = *(bool*)&nLocal24;
        }
        if (!nLocal14)
        {
            unsigned char nLocal25 = 0;
            FreeBuffer(*(Buffer*)aLocal12);
            ((Shared_1405830D0*)(&tLocal11))->Shared_1405830D0::~Shared_1405830D0();
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal25;
        }
        FreeBuffer(*(Buffer*)aLocal12);
        Object_1410A9AA0_14 tLocal26;
        tLocal26.f00 = 0.0f;
        tLocal26.f04 = 0.0f;
        tLocal26.f08 = 0.0f;
        tLocal26.f0C = 0.0f;
        unsigned char nLocal27 = 0;
        Object_1410A9AA0_15 tLocal30 = {};
        void* pLocal28 = sub_0000000141119D10(sub_000000014106B400(&tLocal11));
        unsigned char nLocal29 = tLocal30.n00;
        void* pLocal32;
        void* pLocal31 = sub_00000001410FFDE0(pLocal28, &pLocal32, nLocal29);
        sub_00000001410E6E30(pLocal31, sub_0000000141100ED0(&nLocal27, &tLocal26, &tLocal11));
        void* pLocal34 = pLocal4;
        char aLocal35[16];
        sub_0000000141062CD0(aLocal35, 0);
        char aLocal36[32];
        *(Object_1410A9AA0_18*)aLocal36 = *(Object_1410A9AA0_18*)g_0000000145E0E9E0;
        Object_1410A9AA0_21 tLocal38;
        Object_1410A9AA0_29* pLocal37 = (Object_1410A9AA0_29*)(&((Object_1410A9AA0_20*)sub_00000001410E7EE0((Object_1410E9300*)pLocal34, &tLocal38, &pArg3->n90, aLocal35))->p00->n10);
        sub_0000000141093E10(aLocal35);
        void* pLocal39 = sub_000000014106F4F0((Object_14106F4F0*)sub_000000014106B400(&tLocal11));
#line 3299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
        BC_ASSERT_WITH(!bcIsStrNullOrEmpty((char*)pLocal39), "!bcIsStrNullOrEmpty(biomeFilename)", "\"Definition claimed to be loaded but has no biome\"", sub_00000001410C74E0, "Definition claimed to be loaded but has no biome", sub_000000014106F540(sub_000000014106B400(&tLocal11)));
        BeginPreload(pLocal39);
        void* pLocal40 = sub_0000000141119CE0(sub_000000014106B400(&tLocal11));
        Object_1410A9AA0_23* pLocal41 = (Object_1410A9AA0_23*)sub_0000000141124960(pLocal40);
        void* pLocal42 = sub_00000001411284A0(pLocal40);
        for (; pLocal41 != pLocal42; pLocal41 = (Object_1410A9AA0_23*)(&pLocal41->nC0))
        {
            Object_1410A9AA0_24* pLocal43 = (Object_1410A9AA0_24*)pLocal41;
            if (!bcIsStrNullOrEmpty((char*)pLocal39))
            {
                BeginPreload(c_str(&pLocal43->n08));
            }
        }
        float fLocal44 = sub_0000000141420900((float)pArg3->n1C);
        float fLocal45 = sub_0000000141420900((float)pArg3->n18);
        __m128 nLocal46 = bcVecSet(fLocal45, 0.0f, fLocal44, 0.0f);
        static __m128 s_t14AA4CC60 = bcVecSet(-sub_00000001403961C0(2.0f), 0.0f, -sub_00000001403961C0(2.0f), 0.0f);
        __m128 nLocal47 = sub_000000014046D1B0(nLocal46, s_t14AA4CC60);
        nLocal46 = nLocal47;
        float fLocal48 = CalculateHeightOffset((Object_1410A9750_1*)pArg1, (Object_1410A9750_2*)pArg4, &tLocal26);
        __m128 nLocal49 = sub_0000000141420710(nLocal46, fLocal48);
        nLocal46 = nLocal49;
        *(Object_1410A9AA0_8*)pArg5 = *(Object_1410A9AA0_8*)(&tLocal26);
        pArg6->f00 = fLocal48;
        void* pLocal50 = sub_00000001416F7360(EntitySystem::GetInstance());
        void* pLocal51 = sub_000000014106B400(&tLocal11);
        PlaceInstance((SceneDefinition*)pLocal51, &tLocal18.n10, pLocal50, sub_000000014046D230(nLocal46), pArg4->n30, 0, Hash_140601020(&pArg3->n90));
        sub_000000014110CCF0(&pLocal37->n00, &tLocal18.n10);
        Object_1410A9AA0_30* pLocal58 = (Object_1410A9AA0_30*)sub_0000000141119AB0((Object_141119AB0*)sub_000000014106B400(&tLocal11));
        ((Vector_14402DBE0*)&pLocal37->n10)->Assign(bcVecSet(sub_0000000141420900((float)pArg3->n18), bcGetY(pLocal58->n00), sub_0000000141420900((float)pArg3->n1C), 0.0f));
        ((Vector_14402DBE0*)&pLocal37->n10)->Assign(bcVecSet(sub_0000000141420900((float)pArg3->n18 + (float)pArg3->n20), bcGetY(pLocal58->n10), sub_0000000141420900((float)pArg3->n1C + (float)pArg3->n24), 0.0f));
        __m128 nLocal69 = sub_0000000141420710(pLocal37->n10, fLocal48);
        pLocal37->n10 = nLocal69;
        __m128 nLocal70 = sub_0000000141420710(pLocal37->n20, fLocal48);
        pLocal37->n20 = nLocal70;
        sub_0000000141066BA0(&tLocal18.n10);
        ((Shared_1405830D0*)(&tLocal11))->Shared_1405830D0::~Shared_1405830D0();
    }
    else
    {
        LogWrite("LevelTranslationLayer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xD18, "Trying to add a translated preset to a level that's not active");
        unsigned char nLocal71 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal71;
    }
    unsigned char nLocal72 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal72;
}
