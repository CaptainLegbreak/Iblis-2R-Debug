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
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001403AE8E0(D2AssertSite*, const char*, ...);   // 0x00000001403AE8E0

struct Object_14033A3B0;
struct Object_14046CD30;
struct Object_14149FC30;
struct Object_1414A1450;
struct Object_1414A1450_1;
struct Object_1414C4CB0;
struct Object_1414CC090;
struct Object_141806670;
struct Vector3_14046D2F0;
struct Object_1414CC4B0;
struct Object_1414CC4B0_1;
struct Object_1414CC4B0_2;
struct Object_1414CC4B0_3;
struct Object_1414CC4B0_4;
struct Object_1414CC4B0_4;
struct Object_1414CC4B0_4;
struct Object_1414CC4B0_7;
struct Object_1414CC4B0_8;
struct Object_1414CC4B0_9;
struct Object_1414CC4B0_10;
struct Object_1414CC4B0_11;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0_13;
struct Object_1414CC4B0_14;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0_12;
struct Object_1414CC4B0
{
    void* _unk0x00[2];
};
struct Object_1414CC4B0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1414CC4B0_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1414CC4B0_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_1414CC4B0_4
{
    int _unk0x00[3];
};
struct Object_1414CC4B0_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x30];
    float f50;                          // 0x50
    char _unk0x54[0x4];
    unsigned long long n58;             // 0x58
    char _unk0x60[0x20];
};
struct Object_1414CC4B0_8
{
    float f00;                          // 0x00
};
struct Object_1414CC4B0_9
{
    unsigned long long n00;             // 0x00
};
struct Object_1414CC4B0_10
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x20];
};
struct Object_1414CC4B0_11
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1414CC4B0_12
{
    void* _unk0x00[2];
};
struct Object_1414CC4B0_13
{
    long long _unk0x00[2];
};
struct Object_1414CC4B0_14
{
    long long _unk0x00[2];
};

extern char g_0000000145F58328[];   // 0x0000000145F58328
extern unsigned char g_000000014AAD8CE8;   // 0x000000014AAD8CE8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_000000014046CD30(Object_14046CD30*);   // 0x000000014046CD30
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
Object_1414CC4B0_4 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
Object_1414CC4B0_12 sub_000000014110A000(float, float, float);   // 0x000000014110A000
// iblis: differs it hands back a struct
int sub_000000014149D160(unsigned long*, unsigned long);   // 0x000000014149D160
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
void* sub_00000001414A1050(void*);   // 0x00000001414A1050
void* sub_00000001414A1450(Object_1414A1450*, Object_1414A1450_1*, int);   // 0x00000001414A1450
void* sub_00000001414C4C70(int**, int);   // 0x00000001414C4C70
void* sub_00000001414C4CB0(Object_1414C4CB0**, int);   // 0x00000001414C4CB0
int sub_00000001414CBAA0(void*);   // 0x00000001414CBAA0
void* sub_00000001414CBAC0(void*);   // 0x00000001414CBAC0
Object_1414CC4B0_4 sub_00000001414CBD10(void*);   // 0x00000001414CBD10
// iblis: differs it hands back a struct
bool sub_00000001414CC090(Object_1414CC090*);   // 0x00000001414CC090
Object_1414CC4B0_12 sub_00000001414CD0E0(void*);   // 0x00000001414CD0E0
// iblis: differs it hands back a struct
void sub_00000001414E4500(void*, void*, void*, unsigned char, void*, void*, void*);   // 0x00000001414E4500
bool sub_0000000141806670(Object_141806670*);   // 0x0000000141806670
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace PopcornPhysics { void RayTracePacket(void* pArg1, Object_1414CC4B0_1* pArg2, Object_1414CC4B0_3* pArg3, Object_1414CC4B0_11* pArg4); }
// 0x00000001414CC4B0
void PopcornPhysics::RayTracePacket(void* pArg1, Object_1414CC4B0_1* pArg2, Object_1414CC4B0_3* pArg3, Object_1414CC4B0_11* pArg4)
{
    void* pLocal1 = sub_000000014149D1E0();
    Object_1414CC4B0 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145F58328, 1);
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001414CC090((Object_1414CC090*)pLocal1), "physicsManager.GetWorldsCreated()", "VFX are attempting to do raycasts, but the physics world has been destroyed!");
    unsigned long nLocal3 = 6;
    sub_000000014149D160(&nLocal3, pArg2->n00);
    int nLocal4 = 6;
    nLocal3 = ((Object_1414CC4B0_2*)sub_0000000140344000(&nLocal3, &nLocal4))->n00;
    int nLocal5 = sub_00000001414CBAA0(&pArg3->n18);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        void* pLocal7 = &pArg3->n18;
        Object_1414CC4B0_4 tLocal8 = sub_00000001414CBD10(sub_00000001414C4CB0((Object_1414C4CB0**)pLocal7, nLocal6));
        void* pLocal9 = &pArg3->n28;
        Object_1414CC4B0_4 tLocal10 = sub_000000014106B7E0(&tLocal8, (void*)&(const Object_1414CC4B0_4&)sub_00000001414CBD10(sub_00000001414C4CB0((Object_1414C4CB0**)pLocal9, nLocal6)));
        float fLocal11 = 0.00999999978f;
        Object_1414CC4B0_7 tLocal12;
        sub_000000014046CD30((Object_14046CD30*)(&tLocal12));
        float fLocal14;
        if (sub_00000001414CBAC0(&pArg3->n38))
        {
            void* pLocal13 = &pArg3->n38;
            fLocal14 = ((Object_1414CC4B0_8*)sub_00000001414C4C70((int**)pLocal13, nLocal6))->f00;
        }
        else
        {
            fLocal14 = 0.00999999978f;
        }
        tLocal12.f50 = fLocal14;
        __m128 nLocal15 = sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal8));
        tLocal12.n00 = nLocal15;
        __m128 nLocal16 = sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal10));
        tLocal12.n10 = nLocal16;
        void* pLocal17;
        tLocal12.n58 = ((Object_1414CC4B0_9*)sub_00000001414A1450((Object_1414A1450*)pLocal1, (Object_1414A1450_1*)(&pLocal17), nLocal3))->n00;
        if (sub_0000000141806670((Object_141806670*)(&tLocal12)))
        {
            Object_1414CC4B0_10 tLocal19;
            unsigned char nLocal18 = (unsigned char)sub_000000014149FC30((Object_14149FC30*)pLocal1, &tLocal19, &tLocal12, 0);
            if (nLocal18)
            {
                if (pArg4->p10)
                {
                    __m128 nLocal20 = tLocal19.n00;
                    *(Object_1414CC4B0_12*)((Object_1414CC4B0_13*)pArg4->p10 + nLocal6) = sub_00000001414CD0E0(&nLocal20);
                }
                if (pArg4->p18)
                {
                    __m128 nLocal21 = tLocal19.n10;
                    *(Object_1414CC4B0_12*)((Object_1414CC4B0_14*)pArg4->p18 + nLocal6) = sub_00000001414CD0E0(&nLocal21);
                }
                ((float*)pArg4->p08)[nLocal6] = 0.0f;
            }
            if (g_000000014AAD8CE8)
            {
                void* pLocal22 = sub_00000001414A1050(sub_000000014149D1E0());
                Object_1414CC4B0_12 tLocal23;
                Object_1414CC4B0_12 xTmp95;
                xTmp95 = sub_000000014110A000(0.0f, 1.0f, 0.0f);
                tLocal23 = xTmp95;
                Object_1414CC4B0_12 tLocal24;
                Object_1414CC4B0_12 xTmp97;
                xTmp97 = sub_000000014110A000(1.0f, 0.0f, 0.0f);
                tLocal24 = xTmp97;
                alignas(16) Object_1414CC4B0_12 tLocal25;
                Object_1414CC4B0_12 xTmp99;
                xTmp99 = sub_000000014110A000(0.0f, 1.0f, 1.0f);
                tLocal25 = xTmp99;
                Object_1414CC4B0_12 tLocal26;
                tLocal26 = tLocal23;
                Object_1414CC4B0_12 tLocal27;
                tLocal27 = tLocal24;
                Object_1414CC4B0_12 tLocal28;
                tLocal28 = tLocal25;
                sub_00000001414E4500(pLocal22, &tLocal12, &tLocal19, nLocal18, &tLocal28, &tLocal27, &tLocal26);
            }
        }
        else
        {
            LogWrite("PopcornRayCast", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp", 135, "Raycast was invalid");
        }
    }
    sub_000000014033AAB0(&tLocal2);
}
