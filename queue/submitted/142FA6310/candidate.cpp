// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142FAD7B0(D2AssertSite*, const char*, ...);   // 0x0000000142FAD7B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142FAD7B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000142FAD8E0(D2AssertSite*, const char*, ...);   // 0x0000000142FAD8E0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000142FAD8E0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142FAD8E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE2F0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000142FAD3C0(D2AssertSite*, const char*, ...);   // 0x0000000142FAD3C0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000142FAD3C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142FAD3C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14046CED0_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_14106F570;
struct Object_14106FAB0_1;
struct Object_1413D5630;
struct Object_1414504A0;
struct Object_142B84770_1;
struct Object_142FA61F0_1;
struct Object_142FB1D90;
struct Object_142FBC250_1;
struct Object_142FBC320_1;
struct Object_142FBD5C0;
struct Object_142FBD5C0_1;
struct Object_142FA6310;
struct Object_142FA6310_1;
struct Object_142FA6310_2;
struct Object_142FA6310_3;
struct Object_142FA6310_4;
struct Object_142FA6310_5;
struct Object_142FA6310_5;
struct Object_142FA6310_7;
struct Object_142FA6310_8;
struct Object_142FA6310_9;
struct Object_142FA6310_10;
struct Object_142FA6310_9;
struct Object_142FA6310_12;
struct Object_142FA6310_13;
struct Object_142FA6310_14;
struct Object_142FA6310_15;
struct Object_142FA6310_16;
struct Object_142FA6310_16;
struct Object_142FA6310_18;
struct Object_142FA6310_19;
struct Object_142FA6310_20;
struct Object_142FA6310_21;
struct Object_142FA6310_22;
struct Object_142FA6310_23;
struct Object_142FA6310_24;
struct Object_142FA6310_25;
struct Object_142FA6310_26;
struct Object_142FA6310
{
    void* _unk0x00[2];
};
struct Object_142FA6310_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xD7];
    unsigned char nD8;                  // 0xD8
    unsigned char nD9;                  // 0xD9
    unsigned char nDA;                  // 0xDA
    unsigned char nDB;                  // 0xDB
    unsigned char nDC;                  // 0xDC
};
struct Object_142FA6310_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142FA6310_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142FA6310_4
{
    int n00;                            // 0x00
};
struct Object_142FA6310_5
{
    int _unk0x00[3];
};
struct Object_142FA6310_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142FA6310_8
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_142FA6310_9
{
    long long _unk0x00[2];
};
struct Object_142FA6310_10
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142FA6310_12
{
    long long _unk0x00[2];
};
struct Object_142FA6310_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    float f0C;                          // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_142FA6310_14
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142FA6310_15
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    float f18;                          // 0x18
    char _unk0x1C[0x18];
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    float f48;                          // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_142FA6310_16
{
    long long _unk0x00[8];
};
struct Object_142FA6310_18
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142FA6310_19
{
    void* _unk0x00[2];
    int _unk0x10;
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
};
struct Object_142FA6310_20
{
    unsigned char n00;                  // 0x00
};
struct Object_142FA6310_21
{
    void* _unk0x00[5];
};
struct Object_142FA6310_22
{
    void* p00;                          // 0x00
};
struct Object_142FA6310_23
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xF];
    float f64;                          // 0x64
    float f68;                          // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xB];
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0xB];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0xB];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xB];
    float fBC;                          // 0xBC
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    float fE4;                          // 0xE4
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xB];
    float fF4;                          // 0xF4
    float fF8;                          // 0xF8
    unsigned char nFC;                  // 0xFC
    char _unk0xFD[0xB];
    float f108;                         // 0x108
    float f10C;                         // 0x10C
    unsigned char n110;                 // 0x110
    char _unk0x111[0xB7];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x7];
    float f1D0;                         // 0x1D0
    float f1D4;                         // 0x1D4
    float f1D8;                         // 0x1D8
    float f1DC;                         // 0x1DC
};
struct Object_142FA6310_24
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xF];
    float f64;                          // 0x64
    float f68;                          // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xB];
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0xB];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0xB];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xB];
    float fBC;                          // 0xBC
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    float fE4;                          // 0xE4
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xB];
    float fF4;                          // 0xF4
    float fF8;                          // 0xF8
    unsigned char nFC;                  // 0xFC
    char _unk0xFD[0xB];
    float f108;                         // 0x108
    float f10C;                         // 0x10C
    char _unk0x110[0xC0];
    float f1D0;                         // 0x1D0
    float f1D4;                         // 0x1D4
    float f1D8;                         // 0x1D8
    float f1DC;                         // 0x1DC
};
struct Object_142FA6310_25
{
    unsigned char n00;                  // 0x00
};
struct Object_142FA6310_26
{
    void* p00;                          // 0x00
};

extern char g_0000000147BA0D68[];   // 0x0000000147BA0D68
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
Object_142FA6310_5 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
float sub_00000001406C9900(float);   // 0x00000001406C9900
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
float sub_000000014102B800(float, float);   // 0x000000014102B800
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B460(void*);   // 0x000000014106B460
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014106F7A0(Object_14106F570*);   // 0x000000014106F7A0
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141119D10(void*);   // 0x0000000141119D10
// iblis: differs the types here are placeholders, and the code is the same
Object_142FA6310_16 sub_00000001413D5630(Object_1413D5630*);   // 0x00000001413D5630
// iblis: differs it hands back a struct
Object_142FA6310_9 sub_00000001414504A0(Object_1414504A0*);   // 0x00000001414504A0
// iblis: differs it hands back a struct
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416FD040(void*);   // 0x00000001416FD040
bool sub_00000001417C8C30(void*, int);   // 0x00000001417C8C30
void* sub_0000000142AFEF40(void*, int);   // 0x0000000142AFEF40
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B84770(Object_142B84770_1*, void*, float);   // 0x0000000142B84770
void sub_0000000142CA0DF0(void*);   // 0x0000000142CA0DF0
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20
void* sub_0000000142EA0190(void*, void*, unsigned char);   // 0x0000000142EA0190
void* sub_0000000142F3EF30(void*, void*, unsigned char);   // 0x0000000142F3EF30
bool sub_0000000142F65E90(void*, int);   // 0x0000000142F65E90
void* sub_0000000142FA61F0(Object_142FA61F0_1*);   // 0x0000000142FA61F0
bool sub_0000000142FAD510(D2AssertSite*, const char*, const void*);   // 0x0000000142FAD510
// iblis: differs the variables are handed on by their address
bool sub_0000000142FAD670(D2AssertSite*, const char*, const void*);   // 0x0000000142FAD670
// iblis: differs the variables are handed on by their address
float sub_0000000142FB1D90(Object_142FB1D90*, Object_142FB1D90*, float, unsigned char);   // 0x0000000142FB1D90
float sub_0000000142FB1E20(void*, void*, float, unsigned char);   // 0x0000000142FB1E20
void sub_0000000142FB4330(void*, void*);   // 0x0000000142FB4330
void sub_0000000142FB43D0(void*, void*);   // 0x0000000142FB43D0
void* sub_0000000142FB54B0(void*, int);   // 0x0000000142FB54B0
void* sub_0000000142FB5540(void*, int);   // 0x0000000142FB5540
void* sub_0000000142FB5580(void*, int);   // 0x0000000142FB5580
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000142FB59F0(void*, int);   // 0x0000000142FB59F0
bool sub_0000000142FB5A50(void*, int);   // 0x0000000142FB5A50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142FB8710(void*, int);   // 0x0000000142FB8710
void* sub_0000000142FB9740(void*, void*);   // 0x0000000142FB9740
void* sub_0000000142FB98D0(void*, void*);   // 0x0000000142FB98D0
void sub_0000000142FBAA00(void*, void*);   // 0x0000000142FBAA00
void* sub_0000000142FBBF20(void*, void*);   // 0x0000000142FBBF20
Object_142FA6310_9 sub_0000000142FBC250(Object_142FBC250_1*, float);   // 0x0000000142FBC250
// iblis: differs it hands back a struct
Object_142FA6310_9 sub_0000000142FBC320(Object_142FBC320_1*, float);   // 0x0000000142FBC320
// iblis: differs it hands back a struct
void* sub_0000000142FBD5C0(Object_142FBD5C0*, Object_142FBD5C0_1*);   // 0x0000000142FBD5C0
void sub_0000000142FBD6A0(void*, void*);   // 0x0000000142FBD6A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142FBDAE0(void*);   // 0x0000000142FBDAE0
bool sub_0000000142FBDB00(void*);   // 0x0000000142FBDB00
void* sub_0000000142FBEFF0(void*);   // 0x0000000142FBEFF0
bool sub_0000000142FBF910(void*);   // 0x0000000142FBF910
void* sub_0000000142FBFED0(void*);   // 0x0000000142FBFED0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

namespace VisualDataSystem { void TransitionInstance(void* pArg1, Object_142FA6310_1* pArg2); }
extern Object_142FA6310_5 g_0000000147B8C7C0;   // 0x0000000147B8C7C0

// 0x0000000142FA6310
void VisualDataSystem::TransitionInstance(void* pArg1, Object_142FA6310_1* pArg2)
{
    Object_142FA6310 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147BA0D68, 1);
    if (!sub_0000000142FBF910(&pArg2->n00))
    {
        Object_142FA6310_2 tLocal3 = {};
        unsigned char nLocal2 = tLocal3.n00;
        unsigned char nLocal4 = nLocal2;
        void* pLocal5 = sub_0000000142FBFED0(&pArg2->n00);
        void* pLocal6 = sub_0000000142FBEFF0(&pArg2->n00);
        float fLocal7 = sub_0000000142FB1D90((Object_142FB1D90*)pLocal6, (Object_142FB1D90*)pLocal5, 0.0f, nLocal4);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
        D2_ASSERT_TEXT_MESSAGE(fLocal7 > 0.980000019f && 1.01999998f > fLocal7, "totalInfluence > 0.98f && totalInfluence < 1.02f", "Influence should be equal to 100%! Call AddInfluence to ensure this is always the case.");
        Object_142FA6310_3 tLocal9 = {};
        unsigned char nLocal8 = tLocal9.n00;
        unsigned char nLocal10 = nLocal8;
        void* pLocal11 = sub_0000000142FBFED0(&pArg2->n00);
        void* pLocal12 = sub_0000000142FBEFF0(&pArg2->n00);
        float fLocal13 = sub_0000000142FB1E20(pLocal12, pLocal11, 0.0f, nLocal10);
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000142FAD8E0(fLocal13 > 0.980000019f && 1.01999998f > fLocal13, "totalInfluenceWithoutVisbox > 0.98f && totalInfluenceWithoutVisbox < 1.02f", "Influence without Visual Data Box should be equal to 100%! Call AddInfluence to ensure this is always the case.");
    }
    float fLocal14 = 0.0f;
    void* pLocal15 = sub_00000001406E85E0(pArg1);
    unsigned long long nLocal16 = 0;
    for (; (void*)nLocal16 < sub_00000001416FD040(sub_00000001406806C0(pArg1)); ++nLocal16)
    {
        void* pLocal17 = sub_00000001406806C0(pArg1);
        void* pLocal18 = (void*)nLocal16;
        int nLocal19 = ((Object_142FA6310_4*)sub_0000000142FBBF20(pLocal17, pLocal18))->n00;
        Object_142FA6310_15* pLocal20 = (Object_142FA6310_15*)sub_0000000142FB8710(pLocal15, nLocal19);
        if (pLocal20)
        {
#line 842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE2F0(sub_00000001417C8C30(pLocal15, nLocal19), "dstReg->has<TransformComponent>(dstEntity)", "Entity has directional light component but no transform component!");
            Object_142FA6310_12 tLocal37 = {};
            Object_142FA6310_14 tLocal39 = {};
            float fLocal21 = 0.0f;
            float fLocal22 = 0.0f;
            Object_142FA6310_5 tLocal23;
            tLocal23 = g_0000000147B8C7C0;
            void* pLocal24 = pArg2;
            Object_142FA6310_7* pLocal25 = (Object_142FA6310_7*)sub_0000000142FBEFF0(pLocal24);
            void* pLocal26 = sub_0000000142FBFED0(pLocal24);
            for (; pLocal25 != pLocal26; pLocal25 = (Object_142FA6310_7*)(&pLocal25->n20))
            {
                Object_142FA6310_8* pLocal27 = (Object_142FA6310_8*)pLocal25;
                void* pLocal28 = pLocal27;
                float fLocal29 = pLocal27->f14;
                float fLocal30 = pLocal27->f18;
                void* pLocal31 = sub_0000000141119D10(sub_000000014106B460(pLocal28));
                void* pLocal32 = sub_0000000142FBDAE0(sub_000000014106B460(pLocal28));
                void* pLocal33 = (void*)nLocal16;
                int nLocal34 = ((Object_142FA6310_4*)sub_0000000142FBBF20(pLocal32, pLocal33))->n00;
#line 859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
                BC_ASSERT_WITH(sub_0000000142F65E90(pLocal31, nLocal34), "srcReg->has<DirectionalLightDefinitionComponent>(srcEntity)", "\"Entity list mismatch! DirectionalLightComponent existed in destination but not source.\"", sub_0000000142FAD670, "Entity list mismatch! DirectionalLightComponent existed in destination but not source.", &nLocal16);
#line 860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
                D2_ASSERT_TEXT_MESSAGE_sub_0000000142FAD3C0(sub_0000000142FB59F0(pLocal31, nLocal34), "srcReg->has<TransformDefinitionComponent>(srcEntity)", "Entity has directional light definition but no transform definition!");
                Object_142FA6310_9 tLocal35;
                tLocal35 = *(Object_142FA6310_9*)(&((Object_142FA6310_10*)sub_0000000142FB5540(pLocal31, nLocal34))->n18);
                Object_142FA6310_13* pLocal36 = (Object_142FA6310_13*)sub_0000000142FB54B0(pLocal31, nLocal34);
                sub_0000000142FBD5C0((Object_142FBD5C0*)(&tLocal37), (Object_142FBD5C0_1*)&(const Object_142FA6310_9&)sub_0000000142FBC250((Object_142FBC250_1*)(&tLocal35), fLocal30));
                unsigned char nLocal38 = !(pLocal36->n14 & sub_0000000142CAAB00(1)) && pLocal36->n14 & sub_0000000142CAAB00(8) ? true : false;
                if (sub_0000000142FBDB00(sub_000000014106B460(pLocal28)) && nLocal38)
                {
                    fLocal22 = pLocal36->f0C;
                    tLocal23 = *(Object_142FA6310_5*)pLocal36;
                    if (fLocal30 == 0.0f)
                    {
                        fLocal21 += 9.99999997e-07f;
                    }
                    else
                    {
                        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal39), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal36->n00), fLocal30));
                        fLocal21 += pLocal36->f0C * fLocal30;
                    }
                }
                else
                {
                    if (pLocal36->n14 & sub_0000000142CAAB00(4))
                    {
                        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal39), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal36->n00), fLocal29));
                        fLocal21 += pLocal36->f0C * fLocal29;
                    }
                    else
                    {
                        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal39), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal36->n00), pArg2->nDA ? fLocal29 : fLocal30));
                        fLocal21 += pLocal36->f0C * (pArg2->nDA ? fLocal29 : fLocal30);
                    }
                }
            }
            if (!pLocal20->n38)
            {
                __m128 nLocal40 = bcVecSet(tLocal39.f00, tLocal39.f04, tLocal39.f08, 1.0f);
                pLocal20->n00 = nLocal40;
                pLocal20->f18 = fLocal21;
                if (pArg2->nD8)
                {
                    pLocal20->f48 = fLocal22;
                    *(Object_142FA6310_5*)(&pLocal20->n4C) = tLocal23;
                }
                else
                {
                    pLocal20->f48 = fLocal21;
                    *(Object_142FA6310_5*)(&pLocal20->n4C) = *(Object_142FA6310_5*)(&tLocal39);
                }
                Object_142FA6310_16 tLocal41 = sub_00000001413D5630((Object_1413D5630*)&(const Object_142FA6310_9&)sub_00000001414504A0((Object_1414504A0*)(&tLocal37)));
                void* pLocal42 = sub_00000001410EEA60(pLocal15, nLocal19);
                sub_000000014106FAB0((Object_14106FAB0_1*)pLocal42, &tLocal41);
            }
            if (sub_0000000142CAAB00(sub_0000000142CAAB20(pLocal20->n34, 1)) && !(sub_0000000142CAAB00(pLocal20->n34) & ~sub_0000000142CAAB00(1)))
            {
                fLocal14 += fLocal21;
            }
        }
    }
    unsigned long long nLocal43 = 0;
    for (; (void*)nLocal43 < sub_00000001416FD040(sub_00000001406806C0(pArg1)); ++nLocal43)
    {
        void* pLocal44 = sub_00000001406806C0(pArg1);
        void* pLocal45 = (void*)nLocal43;
        int nLocal46 = ((Object_142FA6310_4*)sub_0000000142FBBF20(pLocal44, pLocal45))->n00;
        Object_142FA6310_24* pLocal47 = (Object_142FA6310_24*)sub_0000000142AFEF40(pLocal15, nLocal46);
        if (pLocal47)
        {
            sub_0000000142FA61F0((Object_142FA61F0_1*)pLocal47);
            void* pLocal48 = pArg2;
            Object_142FA6310_18* pLocal49 = (Object_142FA6310_18*)sub_0000000142FBEFF0(pLocal48);
            void* pLocal50 = sub_0000000142FBFED0(pLocal48);
            for (; pLocal49 != pLocal50; pLocal49 = (Object_142FA6310_18*)(&pLocal49->n20))
            {
                Object_142FA6310_19 tLocal51;
                sub_0000000142FBAA00(&tLocal51, pLocal49);
                void* pLocal52 = sub_0000000141119D10(sub_000000014106B460(&tLocal51));
                void* pLocal53 = sub_0000000142FBDAE0(sub_000000014106B460(&tLocal51));
                void* pLocal54 = (void*)nLocal43;
                int nLocal55 = ((Object_142FA6310_4*)sub_0000000142FBBF20(pLocal53, pLocal54))->n00;
#line 946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
                BC_ASSERT_WITH(sub_0000000142FB5A50(pLocal52, nLocal55), "srcReg->has<VisualDataComponent>(srcEntity)", "\"Entity list mismatch! VisualDataComponent existed in destination but not in source.\"", sub_0000000142FAD510, "Entity list mismatch! VisualDataComponent existed in destination but not in source.", &nLocal43);
                Object_142FA6310_23* pLocal56 = (Object_142FA6310_23*)sub_0000000142FB5580(pLocal52, nLocal55);
                if (pArg2->nD8 && pArg2->nD9)
                {
                    void* pLocal57 = sub_00000001416F7360(EntitySystem::GetInstance());
                    Object_142FA6310_20 tLocal59 = {};
                    Object_142FA6310_21 tLocal60;
                    void* pLocal58 = sub_0000000142F3EF30(pLocal57, &tLocal60, tLocal59.n00);
                    void* pLocal62;
                    void* pLocal61 = ((Object_142FA6310_22*)sub_0000000142FB9740(&pLocal62, &pLocal57))->p00;
                    sub_0000000142FB4330(pLocal58, pLocal61);
                }
                if (sub_000000014106B240(&pLocal56->n1C8))
                {
                    if (sub_000000014106F7A0((Object_14106F570*)sub_000000014106B4B0(&pLocal56->n1C8)))
                    {
                        void* pLocal63 = sub_0000000142B78350();
                        float fLocal64;
                        if (pArg2->nDC)
                        {
                            fLocal64 = tLocal51.f14;
                        }
                        else
                        {
                            fLocal64 = tLocal51.f18;
                        }
                        void* pLocal66;
                        void* pLocal65 = &pLocal66;
                        void* pLocal67 = sub_00000001410625B0(pLocal65, &pLocal56->n1C8);
                        sub_0000000142B84770((Object_142B84770_1*)pLocal63, pLocal67, fLocal64);
                    }
                    else
                    {
                        LogWrite("Render", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp", 983, "Grading lut %s was not ready when vis data needed to activate. This could cause pop-in.", c_str(&pLocal56->n110));
                    }
                }
                else
                {
                    if (!bcIsStrNullOrEmpty((char*)c_str(&pLocal56->n110)))
                    {
                        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp", 988, "Encountered missing grading lut, %s.", c_str(&pLocal56->n110));
                    }
                }
                pLocal47->f04 += pLocal56->f04 * (pArg2->nDB ? tLocal51.f14 : tLocal51.f18);
                sub_0000000142FBD5C0((Object_142FBD5C0*)(&pLocal47->n18), (Object_142FBD5C0_1*)&(const Object_142FA6310_9&)sub_0000000142FBC250((Object_142FBC250_1*)(&pLocal56->n18), tLocal51.f18));
                pLocal47->f28 += pLocal56->f28 * tLocal51.f14;
                pLocal47->f2C += pLocal56->f2C * tLocal51.f18;
                sub_0000000142FBD6A0(&pLocal47->n30, (void*)&(const Object_142FA6310_9&)sub_0000000142FBC320((Object_142FBC320_1*)(&pLocal56->n30), tLocal51.f18));
                sub_0000000142FBD6A0(&pLocal47->n54, (void*)&(const Object_142FA6310_9&)sub_0000000142FBC320((Object_142FBC320_1*)(&pLocal56->n54), tLocal51.f18));
                pLocal47->f40 += pLocal56->f40 * tLocal51.f14;
                pLocal47->f44 += pLocal56->f44 * tLocal51.f14;
                pLocal47->f48 += pLocal56->f48 * tLocal51.f14;
                pLocal47->f4C += pLocal56->f4C * tLocal51.f14;
                pLocal47->f50 += pLocal56->f50 * tLocal51.f14;
                pLocal47->f64 += pLocal56->f64 * tLocal51.f18;
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->n6C), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->n6C), tLocal51.f14));
                pLocal47->f78 += pLocal56->f78 * tLocal51.f14;
                pLocal47->f7C += pLocal56->f7C * tLocal51.f14;
                pLocal47->f80 += pLocal56->f80 * tLocal51.f14;
                pLocal47->f84 += pLocal56->f84 * tLocal51.f14;
                pLocal47->f88 += pLocal56->f88 * tLocal51.f14;
                pLocal47->f68 += pLocal56->f68 * tLocal51.f18;
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->n8C), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->n8C), tLocal51.f14));
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->n98), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->n98), tLocal51.f14));
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->nA4), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->nA4), tLocal51.f14));
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->nB0), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->nB0), tLocal51.f14));
                pLocal47->fBC += pLocal56->fBC * tLocal51.f14;
                pLocal47->fC0 += pLocal56->fC0 * tLocal51.f14;
                pLocal47->fC4 += pLocal56->fC4 * tLocal51.f14;
                pLocal47->fC8 += pLocal56->fC8 * tLocal51.f14;
                pLocal47->fCC += pLocal56->fCC * tLocal51.f14;
                pLocal47->fD0 += pLocal56->fD0 * tLocal51.f14;
                pLocal47->fD4 += pLocal56->fD4 * tLocal51.f14;
                pLocal47->fD8 += pLocal56->fD8 * tLocal51.f14;
                pLocal47->fDC += pLocal56->fDC * tLocal51.f14;
                pLocal47->fE0 += pLocal56->fE0 * tLocal51.f14;
                pLocal47->fE4 += pLocal56->fE4 * tLocal51.f14;
                pLocal47->fF8 += pLocal56->fF8 * tLocal51.f14;
                pLocal47->fF4 += pLocal56->fF4 * tLocal51.f14;
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->nE8), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->nE8), tLocal51.f14));
                pLocal47->f10C += pLocal56->f10C * tLocal51.f14;
                pLocal47->f108 += pLocal56->f108 * tLocal51.f14;
                sub_00000001408A61C0((Object_1408A61C0*)(&pLocal47->nFC), (Object_1408A61C0_1*)&(const Object_142FA6310_5&)sub_000000014046CED0((Object_14046CED0_1*)(&pLocal56->nFC), tLocal51.f14));
                pLocal47->f1D0 += pLocal56->f1D0 * tLocal51.f14;
                pLocal47->f1D8 += pLocal56->f1D8 * tLocal51.f14;
                pLocal47->f1D4 += pLocal56->f1D4 * tLocal51.f14;
                pLocal47->f1DC += pLocal56->f1DC * tLocal51.f14;
                float fLocal68 = 0.0f;
                Object_142FA6310_25 tLocal70 = {};
                void* pLocal71;
                void* pLocal69 = sub_0000000142EA0190(pLocal52, &pLocal71, tLocal70.n00);
                void* pLocal73;
                void* pLocal72 = ((Object_142FA6310_26*)sub_0000000142FB98D0(&pLocal73, &fLocal68))->p00;
                sub_0000000142FB43D0(pLocal69, pLocal72);
                float fLocal74 = 0.180000007f / (10.0f * sub_000000014102B800(2.0f, pLocal56->f00) / 65.0f) * fLocal68;
                float fLocal75 = fLocal74 > 0.0f && fLocal14 > 0.0f ? sub_00000001406C9900(1.16999996f * fLocal14 / fLocal74) : pLocal56->f00;
                pLocal47->f00 += fLocal75 * (pArg2->nDA ? tLocal51.f14 : tLocal51.f18);
                sub_0000000142CA0DF0(&tLocal51);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
