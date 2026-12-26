// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.




struct Buffer;
struct Object_14033A3B0;
struct Object_1404AAC00;
struct Object_140A2A2E0;
struct Object_14106F770;
struct Object_14106FA40;
struct Object_14106FA40_1;
struct Object_141093E40;
struct Object_1410A7840;
struct Object_1410A7840_3;
struct Object_1410A7930;
struct Object_1410A9750_1;
struct Object_1410A9750_2;
struct Object_1410A9AA0_1;
struct Object_1410A9AA0_2;
struct Object_1410A9AA0_28;
struct Object_1410A9AA0_9;
struct Object_1410AA6F0_12;
struct Object_1410AA6F0_2;
struct Object_1410D7BA0_1;
struct Object_1410E7850;
struct Object_141105530;
struct Object_14110F530_1;
struct Object_14110F580_1;
struct Object_14110FD00;
struct Object_141114B90_3;
struct Object_14113B830_2;
struct Object_142B82D50_3;
struct SceneDefinition;
struct Object_1410A82F0;
struct Object_1410A7D20_1;
struct Object_1410A82F0_1;
struct Object_1410A82F0_2;
struct Object_1410A82F0_3;
struct Object_1410A82F0_4;
struct Object_1410A82F0_5;
struct Object_1410A82F0_6;
struct Object_1410A82F0_7;
struct Object_1410A82F0_8;
struct Object_1410A82F0_9;
struct Object_1410A82F0_10;
struct Object_1410A82F0_11;
struct Object_1410A82F0_12;
struct Object_1410A82F0_13;
struct Object_1410A82F0_14;
struct Object_1410A82F0_15;
struct Object_1410A82F0_16;
struct Object_1410A82F0_17;
struct Object_1410A82F0_18;
struct Object_1410A82F0_19;
struct Object_1410A82F0_20;
struct Object_1410A82F0_21;
struct Object_1410A82F0_21;
struct Object_1410A82F0_23;
struct Object_1410A82F0_24;
struct Object_1410A82F0_25;
struct Object_1410A82F0_26;
struct Object_1410A82F0_27;
struct Object_1410A82F0_21;
struct Object_1410A82F0_29;
struct Object_1410A82F0_30;
struct Object_1410A82F0_31;
struct Object_1410A82F0_32;
struct Object_1410A82F0_33;
struct Object_1410A82F0_34;
struct Object_1410A82F0
{
    void* _unk0x00[2];
};
struct Object_1410A82F0_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x14];
    Object_1410A82F0_3* p48;            // 0x48
    char _unk0x50[0x18];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x4];
    int n7C;                            // 0x7C
    char _unk0x80[0x10];
    Object_1410A82F0_34* p90;           // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x127];
    void* p1C0;                         // 0x1C0
};
struct Object_1410A82F0_2
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x3F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1B8B];
    unsigned char n1E3C;                // 0x1E3C
};
struct Object_1410A82F0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
#pragma pack(push, 1)
struct Object_1410A82F0_4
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
    void* _unk0x28[2];
    __m128 n38;                         // 0x38
    __m128 n48;                         // 0x48
};
#pragma pack(pop)
struct Object_1410A82F0_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410A82F0_6
{
    Object_1410A82F0_6() = default; Object_1410A82F0_6(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
#pragma pack(push, 1)
struct Object_1410A82F0_7
{
    float f00;                          // 0x00
};
struct Object_1410A82F0_7_from4
{
    Object_1410A82F0_27* p04;           // 0x00
};
#pragma pack(pop)
struct Object_1410A82F0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410A82F0_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1410A82F0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A82F0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_1410A82F0_12
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    char a38[0xC8];                     // 0x38
    char a100[0x1B0];                   // 0x100
};
#pragma pack(push, 1)
struct Object_1410A82F0_13
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
};
#pragma pack(pop)
struct Object_1410A82F0_14
{
    Object_1410A82F0_16* p00;           // 0x00
};
struct Object_1410A82F0_15
{
    void* _unk0x00[2];
};
struct Object_1410A82F0_16
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A82F0_17
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    float f30;                          // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};
struct Object_1410A82F0_18
{
    void* _unk0x00[2];
};
struct Object_1410A82F0_19
{
    double f00;                         // 0x00
};
struct Object_1410A82F0_20
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410A82F0_21
{
    int _unk0x00[3];
};
struct Object_1410A82F0_23
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1410A82F0_24
{
    void* _unk0x00[2];
};
struct Object_1410A82F0_25
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410A82F0_26
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1410A82F0_27
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1410A82F0_29
{
    void* _unk0x00[2];
};
struct Object_1410A82F0_30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
};
struct Object_1410A82F0_31
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410A82F0_32
{
    void* _unk0x00[2];
};
struct Object_1410A82F0_33
{
    void* _unk0x00[4];
};
struct Object_1410A82F0_34
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_0000000145E136E8[];   // 0x0000000145E136E8
extern char g_0000000145E13710[];   // 0x0000000145E13710
extern char g_0000000145E13848[];   // 0x0000000145E13848
extern void* g_00000001499FA430[];   // 0x00000001499FA430
extern char g_000000014AA4C660[];   // 0x000000014AA4C660
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
Object_1410A82F0_21 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000140A2A2E0(Object_140A2A2E0*);   // 0x0000000140A2A2E0
void* sub_0000000141024840(void*);   // 0x0000000141024840
bool sub_00000001410494B0(void*, void*);   // 0x00000001410494B0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_0000000141068490(void*, void*);   // 0x0000000141068490
bool sub_000000014106B300(void*);   // 0x000000014106B300
void* sub_000000014106B400(void*);   // 0x000000014106B400
// iblis: differs called as a plain function here
void* GetFilename(void*);   // 0x000000014106F540
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_000000014106FA40(Object_14106FA40*, Object_14106FA40_1*);   // 0x000000014106FA40
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_0000000141093E40(Object_141093E40*);   // 0x0000000141093E40
void* sub_00000001410A7840(Object_1410A7840*, void*, Object_1410A7840_3*);   // 0x00000001410A7840
void* sub_00000001410A7930(void*, Object_1410A7930*);   // 0x00000001410A7930
void* sub_00000001410A7D20(void*, Object_1410A7D20_1*);   // 0x00000001410A7D20
float CalculateHeightOffset(Object_1410A9750_1*, Object_1410A9750_2*, void*);   // 0x00000001410A9750
namespace LevelTranslationLayer { 
unsigned char ActivateTranslatedPreset(Object_1410A9AA0_2*, void*, Object_1410A9AA0_1*, Object_1410A9AA0_28*, void*, Object_1410A9AA0_9*);   // 0x00000001410A9AA0
}
namespace LevelTranslationLayer { 
void SetupDefaultCollision(void*, Object_1410AA6F0_2*, Object_1410AA6F0_12*);   // 0x00000001410AA6F0
}
void* sub_00000001410E7850(Object_1410E7850*);   // 0x00000001410E7850
void* sub_00000001410E81C0(Object_1410D7BA0_1*, void*, void*, void*);   // 0x00000001410E81C0
void sub_00000001410E84A0(void*, int);   // 0x00000001410E84A0
void* sub_00000001410E8D40(void*);   // 0x00000001410E8D40
void* get(void*, int);   // 0x00000001410EEA60
bool sub_00000001410EF050(void*, int);   // 0x00000001410EF050
// iblis: differs the result is used here
void sub_00000001410F3060(void*, int);   // 0x00000001410F3060
void sub_0000000141100D90(void*, void*, void*, void*, void*);   // 0x0000000141100D90
void sub_0000000141104BF0(void*);   // 0x0000000141104BF0
void* sub_0000000141105530(Object_141105530*);   // 0x0000000141105530
void* sub_0000000141108DD0(void**);   // 0x0000000141108DD0
void* sub_000000014110CCF0(void*, void*);   // 0x000000014110CCF0
void* sub_000000014110F530(void*, Object_14110F530_1*);   // 0x000000014110F530
void* sub_000000014110F580(void*, Object_14110F580_1*);   // 0x000000014110F580
void* sub_000000014110FD00(Object_14110FD00*);   // 0x000000014110FD00
void sub_0000000141114B90(Object_141114B90_3*, void*);   // 0x0000000141114B90
void* sub_0000000141124920(void*);   // 0x0000000141124920
void* sub_0000000141128460(void*);   // 0x0000000141128460
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_0000000141128660(void*);   // 0x0000000141128660
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_0000000141128780(void*);   // 0x0000000141128780
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_0000000141129920(void*, void*);   // 0x0000000141129920
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
void* sub_0000000141129B90(void*, void*);   // 0x0000000141129B90
void sub_000000014113B830(Object_14113B830_2*);   // 0x000000014113B830
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
// iblis: differs a struct is passed by value
float sub_0000000141420900(float);   // 0x0000000141420900
void* sub_0000000141420940(int, int);   // 0x0000000141420940
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* Prefetch(void*, void*, int);   // 0x00000001417A0840
void* PlaceInstance(SceneDefinition*, void*, void*, void*, int, int, void*);   // 0x00000001417A0940
// iblis: differs the caller passes 4 bytes
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B82D50(Object_142B82D50_3*, void*, void*, void*, void*);   // 0x0000000142B82D50
void BeginPreload(void*);   // 0x0000000142D05210
void LogWrite(void*, int, void*, int, char const*, ...);   // 0x00000001437D6450

namespace LevelTranslationLayer { unsigned char ActivateTranslatedRoom(Object_1410A82F0_2* pArg1, Object_1410A82F0_1* pArg2, int nArg3); }
// 0x00000001410A82F0
unsigned char LevelTranslationLayer::ActivateTranslatedRoom(Object_1410A82F0_2* pArg1, Object_1410A82F0_1* pArg2, int nArg3)
{
    Object_1410A82F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E136E8, 1);
    LogWrite((void*)"LevelTranslationLayer", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xE19, "Activating room %s [%s] (%llu)", sub_0000000140A2A2E0((Object_140A2A2E0*)pArg2), (void*)((long long*)g_00000001499FA430)[pArg2->n7C], pArg2->p1C0);
    if (!pArg2->n7C)
    {
        LogWrite((void*)"LevelTranslationLayer", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xE1E, "Trying to add a translated room to a level but the room type is NONE");
        unsigned char nLocal5 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal5;
    }
    if (pArg2->n7C == 2)
    {
        void* pLocal6 = &pArg1->n250;
        void* pLocal7 = sub_0000000141129B90(pLocal6, &pArg2->p1C0);
        if (pLocal7 == sub_0000000141128780(&pArg1->n250))
        {
            void* pLocal8 = pArg2->p48->p08;
            char aLocal9[192];
            sub_00000001410A7930(aLocal9, (Object_1410A7930*)pLocal8);
            Object_1410A82F0_32 tFetch;
            Prefetch(&tFetch, aLocal9, nArg3);
            void* pLocal11 = &pArg1->n250;
            sub_0000000141068490(sub_000000014110F580(pLocal11, (Object_14110F580_1*)(&pArg2->p1C0)), &tFetch);
            ((Shared_1405830D0*)(&tFetch))->Shared_1405830D0::~Shared_1405830D0();
            FreeBuffer(*(Buffer*)aLocal9);
        }
        if (!pArg2->p90)
        {
            unsigned char nLocal12 = 0;
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal12;
        }
    }
    void* pLocal13 = &pArg1->n290;
    Object_1410A82F0_5* pLocal14 = (Object_1410A82F0_5*)sub_00000001411297C0(pLocal13, &pArg2->n98);
    if (pLocal14 != sub_00000001411285D0(&pArg1->n290))
    {
        Object_1410A82F0_9* pLocal15 = (Object_1410A82F0_9*)(&pLocal14->n08);
        void* pLocal16 = &pArg1->n2B0;
        if (sub_0000000141129AB0(pLocal16, &pArg2->p1C0) == sub_0000000141128720(&pArg1->n2B0))
        {
            Object_1410A82F0_6 tLocal17;
            tLocal17.f00 = 0.0f;
            tLocal17.f04 = 0.0f;
            tLocal17.f08 = 0.0f;
            tLocal17.f0C = 0.0f;
            float fHeight;
            fHeight = 0.0f;
            if (pArg2->n7C == 2)
            {
                if (!LevelTranslationLayer::ActivateTranslatedPreset((Object_1410A9AA0_2*)pArg1, pLocal14->p00, (Object_1410A9AA0_1*)pArg2->p48->p08, (Object_1410A9AA0_28*)pArg2, &tLocal17, (Object_1410A9AA0_9*)(&fHeight)))
                {
                    unsigned char nLocal19 = 0;
                    sub_000000014033AAB0(&tLocal1);
                    return (unsigned char)nLocal19;
                }
            }
            else
            {
                if (pArg2->n7C == 1)
                {
                    fHeight = CalculateHeightOffset((Object_1410A9750_1*)pArg1, (Object_1410A9750_2*)pArg2, &tLocal17);
                    Object_1410A82F0_8 tLocal20;
                    tLocal20.n00 = pArg2->n68;
                    tLocal20.n04 = pArg2->n6C;
                    void* pLocal21 = &pLocal15->n20;
                    Object_1410A82F0_10* pLocal22 = (Object_1410A82F0_10*)sub_0000000141129920(pLocal21, &tLocal20);
                    if (pLocal22 != sub_0000000141128660(&pLocal15->n20))
                    {
                        void* pLocal23 = &pLocal22->n08;
                        Object_1410A82F0_11* pLocal24 = (Object_1410A82F0_11*)sub_0000000141124920(pLocal23);
                        void* pLocal25 = sub_0000000141128460(pLocal23);
                        for (; pLocal24 != pLocal25; pLocal24 = (Object_1410A82F0_11*)(&pLocal24->n20))
                        {
                            Object_1410A82F0_11* pCluster = pLocal24;
                            if (!sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&pCluster->n00)))
                            {
                                unsigned char nLocal26 = 0;
                                sub_000000014033AAB0(&tLocal1);
                                return (unsigned char)nLocal26;
                            }
                        }
                    }
                }
            }
            Object_1410A82F0_12 tState;
            __stosb((unsigned char*)&tState.p00, 0, 8);
            __stosb((unsigned char*)&tState.p08, 0, 8);
            sub_0000000141108DD0(&tState.p08);
            __stosb((unsigned char*)&tState.p10, 0, 8);
            sub_0000000141108DD0(&tState.p10);
            __stosb((unsigned char*)&tState.p18, 0, 8);
            tState.f20 = 0.0f;
            tState.f24 = 0.0f;
            tState.f28 = 0.0f;
            tState.f2C = 0.0f;
            __stosb(&tState.n30, 0, 4);
            tState.n34 = 0;
            sub_0000000141105530((Object_141105530*)tState.a38);
            sub_0000000141104BF0(tState.a100);
            void* pLocal32 = &pArg1->n2B0;
            Object_1410A82F0_15 tLocal34;
            Object_1410A82F0_17* pLocal33 = (Object_1410A82F0_17*)(&((Object_1410A82F0_14*)sub_00000001410E81C0((Object_1410D7BA0_1*)pLocal32, &tLocal34, &pArg2->p1C0, &tState))->p00->n08);
            sub_0000000141093E40((Object_141093E40*)(&tState));
            pLocal33->p00 = pArg2;
            *(Object_1410A82F0_18*)(&pLocal33->n20) = *(Object_1410A82F0_18*)(&tLocal17);
            pLocal33->f30 = fHeight;
            pArg1->n1E3C = 1;
            LevelTranslationLayer::SetupDefaultCollision(pArg1, (Object_1410AA6F0_2*)pArg2, (Object_1410AA6F0_12*)pLocal33);
            void* pLocal36 = sub_00000001410A7D20(pArg1, (Object_1410A7D20_1*)pArg2);
            if (pLocal36)
            {
                BeginPreload(pLocal36);
            }
            if (pArg2->n7C == 1)
            {
                sub_00000001410E7850((Object_1410E7850*)(&pLocal33->n38));
                Object_1410A82F0_19 tLocal37;
                *(void**)&tLocal37.f00 = sub_0000000141420940(pArg2->n68, pArg2->n6C);
                float fLocal38 = fHeight;
                __m128 nPos = bcVecSet(*(float*)&*(int*)((char*)&tLocal37 + 0), 0.0f, *(float*)&*(int*)((char*)&tLocal37 + 4), 0.0f);
                __m128 nBase = nPos;
                __m128 nLocal39 = sub_0000000141420710(nBase, fLocal38);
                void* pLocal40 = sub_0000000142B78350();
                Object_1410A82F0_20 tLocal41;
                tLocal41.f00 = 10.0f * (float)pArg2->n70;
                tLocal41.f04 = 1.0f;
                tLocal41.f08 = 10.0f * (float)pArg2->n74;
                __m128 nLocal42 = nLocal39;
                Object_1410A82F0_21 tLocal43 = sub_000000014046D230(&nLocal42);
                void* pLocal44 = c_str(g_000000014AA4C660);
                int nLocal45 = sub_0000000142B82D50((Object_142B82D50_3*)pLocal40, pLocal44, &tLocal43, (void*)"", &tLocal41);
                void* pLocal46 = sub_00000001416F7360(EntitySystem::GetInstance());
                sub_00000001410E84A0(pLocal46, nLocal45);
                void* pLocal47 = get(pLocal46, nLocal45);
                sub_000000014106FA40((Object_14106FA40*)pLocal47, (Object_14106FA40_1*)sub_0000000141024840(pLocal47));
                if (sub_00000001410EF050(pLocal46, nLocal45))
                {
                    sub_00000001410F3060(pLocal46, nLocal45);
                }
                ((Object_1410A82F0_23*)sub_000000014110FD00((Object_14110FD00*)(&pLocal33->n38)))->n00 = nLocal45;
                Object_1410A82F0_24 tLocal48;
                ZoneScoped((Object_14033A3B0*)(&tLocal48), g_0000000145E13710, 1);
                Object_1410A82F0_25 tLocal49;
                tLocal49.n00 = pArg2->n68;
                tLocal49.n04 = pArg2->n6C;
                void* pLocal50 = &pLocal15->n20;
                void* pLocal51 = sub_000000014110F530(pLocal50, (Object_14110F530_1*)(&tLocal49));
                void* pLocal52 = pLocal51;
                Object_1410A82F0_26* pLocal53 = (Object_1410A82F0_26*)sub_0000000141124920(pLocal52);
                void* pLocal54 = sub_0000000141128460(pLocal52);
                for (; pLocal53 != pLocal54; pLocal53 = (Object_1410A82F0_26*)(&pLocal53->n20))
                {
                    Object_1410A82F0_27* pDef = (Object_1410A82F0_27*)pLocal53;
#line 3741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
                    D2_ASSERT_TEXT_MESSAGE(sub_00000001410494B0(&pDef->n00, 0), "clusterDef.clusterDefinition != nullptr", "A cluster substitution was placed in the map with a nullptr definition!");
                    if (!sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&pDef->n00)))
                    {
                        LogWrite((void*)"LevelTranslationLayer", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xEA1, "Blocking to finish loading cluster %s because its room is being activated!", GetFilename(sub_000000014106B400(&pDef->n00)));
                    }
                    void* pLocal55 = sub_0000000141420940(pArg2->n68 + pDef->n10, pArg2->n6C + pDef->n14);
                    *(void**)&tLocal37.f00 = pLocal55;
                    float fLocal56 = fHeight;
                    __m128 nLocal57 = bcVecSet(*(float*)&*(int*)((char*)&tLocal37 + 0), 0.0f, *(float*)&*(int*)((char*)&tLocal37 + 4), 0.0f);
                    __m128 nLocal58 = nLocal57;
                    __m128 nLocal59 = sub_0000000141420710(nLocal58, fLocal56);
                    __m128 nLocal60 = nLocal59;
                    Object_1410A82F0_21 tLocal61 = sub_000000014046D230(&nLocal60);
                    void* pLocal62 = sub_000000014106B400(&pDef->n00);
                    Object_1410A82F0_29 tLocal64;
                    void* pLocal63 = &tLocal64;
                    void* pLocal65 = sub_00000001404AAC00((Object_1404AAC00*)pLocal63);
                    int nLocal66 = pArg2->n30;
                    Object_1410A82F0_32 tPlaced;
                    PlaceInstance((SceneDefinition*)pLocal62, &tPlaced, pLocal46, &tLocal61, nLocal66, 0, pLocal65);
                    Object_1410A82F0_30* pLocal67 = (Object_1410A82F0_30*)sub_00000001410E8D40(&((Object_1410A82F0_23*)sub_000000014110FD00((Object_14110FD00*)(&pLocal33->n38)))->n08);
                    sub_000000014110CCF0(&pLocal67->n00, &tPlaced);
                    *(Object_1410A82F0_21*)(&pLocal67->n10) = tLocal61;
                    Object_1410A82F0_31 tLocal68;
                    tLocal68.f00 = sub_0000000141420900((float)pDef->n18);
                    tLocal68.f04 = 0.0f;
                    tLocal68.f08 = sub_0000000141420900((float)pDef->n1C);
                    *(Object_1410A82F0_21*)(&pLocal67->n1C) = *(Object_1410A82F0_21*)(&tLocal68);
                    sub_0000000141066BA0(&tPlaced);
                }
                sub_000000014033AAB0(&tLocal48);
            }
            else
            {
                if (pArg2->n7C == 2)
                {
                    Object_1410A82F0_32 tInstance;
                    sub_00000001410A7840((Object_1410A7840*)pArg1, &tInstance, (Object_1410A7840_3*)pArg2->p48->p08);
                    if (sub_000000014106B300(&tInstance))
                    {
                        Object_1410A82F0_32 tLocal69;
                        ZoneScoped((Object_14033A3B0*)(&tLocal69), g_0000000145E13848, 1);
                        Object_1410A82F0_33 tLocal70;
                        sub_0000000141100D90(&tLocal70, &tInstance, &pArg2, pArg1, pLocal33);
                        sub_0000000141114B90((Object_141114B90_3*)(&tLocal70), &pArg2->p90->n40);
                        sub_0000000141114B90((Object_141114B90_3*)(&tLocal70), &pArg2->p90->n20);
                        sub_000000014033AAB0(&tLocal69);
                    }
                    else
                    {
                        LogWrite((void*)"LevelTranslationLayer", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xEEE, "Failed to find scene instance for activated preset.");
                    }
                    sub_0000000141066BA0(&tInstance);
                }
            }
            sub_000000014113B830((Object_14113B830_2*)sub_000000014040F3F0((char*)sub_000000014107FCD0()));
        }
        else
        {
            LogWrite((void*)"LevelTranslationLayer", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xEF6, "Trying to add a translated room to a level but it already exists");
        }
    }
    else
    {
        LogWrite((void*)"LevelTranslationLayer", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xEFB, "Trying to add a translated room to a level that's not active");
        unsigned char nLocal71 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal71;
    }
    unsigned char nLocal72 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal72;
}
