// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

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

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_140384160;
struct Object_1403DC950;
struct Object_14108FAF0;
struct Object_1410907C0;
struct Object_14110A080;
struct Object_1414A1260_1;
struct Object_141511840;
struct Object_14153DA20;
struct Object_141542D30;
struct Registry_1409A3300;
struct Object_1414EA4C0;
struct Object_1414EA4C0_1;
struct Object_1414EA4C0_2;
struct Object_1414EA4C0_3;
struct Object_1414EA4C0_4;
struct Object_1414EA4C0_5;
struct Object_1414EA4C0_6;
struct Object_1414EA4C0_7;
struct Object_1414EA4C0_8;
struct Object_1414EA4C0_9;
struct Object_1414EA4C0_10;
struct Object_1414EA4C0_11;
struct Object_1414EA4C0_12;
struct Object_1414EA4C0_13;
struct Object_1414EA4C0_14;
struct Object_14108FAF0
{
    Object_14108FAF0(void*);   // 0x000000014108FAF0
    Object_14108FAF0(const Object_14108FAF0&);
    void* _unk0x00;
};
struct Object_1414EA4C0
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_1414EA4C0_1
{
    void* _unk0x00[1];
    Object_1414EA4C0_6* p08;            // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* p20;                          // 0x20
};
struct Object_1414EA4C0_1_Local3_0
{
    long long _u00;
    Object_1414EA4C0_6* p08;   // 0x08
};
struct Object_1414EA4C0_1_Local3_10
{
    void* p10;   // 0x00
    unsigned char n18;   // 0x08
    char _u09;
    short _u0A;
    int _u0C;
    void* p20;   // 0x10
};
struct Object_1414EA4C0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    float f24;                          // 0x24
    float f28;                          // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xA];
    unsigned char n3B;                  // 0x3B
    char _unk0x3C[0x14];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x11F];
    unsigned char n170;                 // 0x170
};
struct Object_1414EA4C0_3
{
    char _unk0x00[0x6];
};
struct Object_1414EA4C0_4
{
    Object_1414EA4C0_4() = default; Object_1414EA4C0_4(int);
    int _unk0x00;
    unsigned short _unk0x04;
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
};
struct Object_1414EA4C0_5
{
    void* _unk0x00[2];
};
struct Object_1414EA4C0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1414EA4C0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    float f2C;                          // 0x2C
    char _unk0x30[0x10];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5];
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1];
    unsigned char n4A;                  // 0x4A
};
struct Object_1414EA4C0_8
{
    void* _unk0x00[2];
};
struct Object_1414EA4C0_9
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* p18;                          // 0x18
};
struct Object_1414EA4C0_10
{
    void* p00;                          // 0x00
};
struct Object_1414EA4C0_11
{
    void* _unk0x00[2];
};
struct Object_1414EA4C0_12
{
    void* _unk0x00[2];
};
struct Object_1414EA4C0_13
{
    void* _unk0x00[5];
};
struct Object_1414EA4C0_14
{
    void* _unk0x00[5];
};

extern char g_0000000145F64280[];   // 0x0000000145F64280
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
void sub_0000000140670CF0(Registry_1409A3300*, void*);   // 0x0000000140670CF0
bool sub_0000000140AEB550(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB550
// iblis: differs the variables are handed on by their address
bool sub_0000000140F5D230(void*, void*, void*, int);   // 0x0000000140F5D230
void* sub_0000000141030860(void*, void*);   // 0x0000000141030860
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
void* sub_0000000141092A10(void*);   // 0x0000000141092A10
void sub_0000000141094160(void*);   // 0x0000000141094160
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
void* sub_000000014110A080(Object_14110A080*);   // 0x000000014110A080
bool sub_00000001413842D0(void*);   // 0x00000001413842D0
void* sub_00000001413DF620(void**, void*, int);   // 0x00000001413DF620
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
bool sub_0000000141486F60(void*, void*, void*, int);   // 0x0000000141486F60
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_00000001414A1260(Object_1414A1260_1*, void*, void*, unsigned char);   // 0x00000001414A1260
void* sub_00000001414F4780(void**, void*);   // 0x00000001414F4780
bool sub_00000001414F48B0(D2AssertSite*, const char*, const void*);   // 0x00000001414F48B0
// iblis: differs the variables are handed on by their address
void* sub_00000001414F74F0(void*, int, void*, Object_14108FAF0);   // 0x00000001414F74F0
// iblis: differs an object is passed by value
void sub_00000001414F83D0(void*, void*, void*, int);   // 0x00000001414F83D0
void* sub_0000000141511840(Object_141511840*);   // 0x0000000141511840
void* sub_000000014151D880(void*, void*, void*, void*, void*);   // 0x000000014151D880
void* sub_00000001415200A0(void*);   // 0x00000001415200A0
bool sub_000000014152EA70(void*);   // 0x000000014152EA70
bool sub_000000014152EAB0(void*);   // 0x000000014152EAB0
bool sub_0000000141532460(void*, void*);   // 0x0000000141532460
void* sub_000000014153B680(void*, void*, int);   // 0x000000014153B680
void* sub_000000014153DA20(Object_14153DA20**, void*);   // 0x000000014153DA20
void* sub_0000000141542D30(Object_141542D30**, void*);   // 0x0000000141542D30
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0

namespace PhysicsComponent { void DeserializeComponent(void* pArg1, int nArg2, void* pArg3, void* pArg4); }
struct alignas(2) Filter_1414EA4C0
{
    unsigned short n00, n02, n04;
};
struct Zone_1414EA4C0
{
    void* a00[2];
};
struct Name_1414EA4C0
{
    void* a00[2];
};
// 0x00000001414EA4C0
void PhysicsComponent::DeserializeComponent(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Zone_1414EA4C0 tZone;
    ZoneScoped((Object_14033A3B0*)(&tZone), g_0000000145F64280, 1);
    Object_1414EA4C0_2* pLocal2 = (Object_1414EA4C0_2*)sub_00000001414F74F0(pArg1, nArg2, pArg3, Object_14108FAF0(pArg4));
    Filter_1414EA4C0 tFilter;
    sub_000000014110A080((Object_14110A080*)(&tFilter));
    if (sub_0000000141532460(pArg4, (void*)"bodytype"))
    {
        void* pBodyType = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001414F4780((void**)pArg4, (void*)"bodytype"));
        if (!sub_00000001437763E0((unsigned char*)pBodyType, (unsigned char*)"static"))
        {
            pLocal2->n20 = 2;
        }
        else
        {
            if (!sub_00000001437763E0((unsigned char*)pBodyType, (unsigned char*)"kinematic"))
            {
                pLocal2->n20 = 1;
            }
            else
            {
                if (!sub_00000001437763E0((unsigned char*)pBodyType, (unsigned char*)"dynamic"))
                {
                    pLocal2->n20 = 0;
                }
                else
                {
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
                    BC_ASSERT_WITH(false, "false", "\"Unknown bodytype '%s'. Valid options are ['static', 'kinematic', 'dynamic'].\"", sub_0000000140AEB550, "Unknown bodytype '%s'. Valid options are ['static', 'kinematic', 'dynamic'].", &pBodyType);
                }
            }
        }
    }
    if (sub_0000000141532460(pArg4, (void*)"filter"))
    {
        void* pLocal4 = sub_000000014149D1E0();
        Name_1414EA4C0 tName;
        void* pLocal5 = &tName;
        void* pLocal6 = from_c_str((Object_140384160*)pLocal5, sub_000000014035E1B0((Object_14035E1B0*)sub_00000001414F4780((void**)pArg4, (void*)"filter")));
        Filter_1414EA4C0 tFilterA;
        *(Object_1414EA4C0_3*)(&tFilter) = *(Object_1414EA4C0_3*)sub_00000001414A1260((Object_1414A1260_1*)pLocal4, &tFilterA, pLocal6, 1);
    }
    else
    {
        void* pLocal8 = sub_000000014149D1E0();
        Object_1414EA4C0_5 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = from_c_str((Object_140384160*)pLocal9, (void*)"all");
        Filter_1414EA4C0 tFilterB;
        *(Object_1414EA4C0_3*)(&tFilter) = *(Object_1414EA4C0_3*)sub_00000001414A1260((Object_1414A1260_1*)pLocal8, &tFilterB, pLocal11, 1);
    }
    if (sub_0000000141532460(pArg4, (void*)"name"))
    {
        sub_0000000140670CF0((Registry_1409A3300*)(&pLocal2->n170), sub_000000014035E1B0((Object_14035E1B0*)sub_00000001414F4780((void**)pArg4, (void*)"name")));
    }
    pLocal2->f24 = 0.699999988f;
    pLocal2->f28 = 0.699999988f;
    sub_000000014144B740(pArg4, (void*)"lineardamping", &pLocal2->f24, 1);
    sub_000000014144B740(pArg4, (void*)"angulardamping", &pLocal2->f28, 1);
    sub_000000014144B740(pArg4, (void*)"inertiascale", &pLocal2->n2C, 1);
    sub_000000014144B740(pArg4, (void*)"gravityscale", &pLocal2->n30, 1);
    sub_0000000141486F60(pArg4, (void*)"isbullet", &pLocal2->n3B, 1);
    if (sub_0000000141532460(pArg4, (void*)"fixturedefs"))
    {
        void* pLocal12 = sub_00000001414F4780((void**)pArg4, (void*)"fixturedefs");
#line 510 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pLocal12), "fixtureDefs.IsArray()");
        void* pLocal14;
        void* pLocal13 = sub_00000001415200A0(&pLocal14);
        void* pLocal15;
        sub_000000014153DA20((Object_14153DA20**)pLocal13, &pLocal15);
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
        D2_ASSERT_TEXT(sub_000000014152EAB0(&pLocal15), "fixtureDefMetaType");
        void* pLocal16;
        sub_00000001403DBB70((Object_1403DC950*)pLocal12, &pLocal16);
        void* pLocal17 = &pLocal16;
        Object_1414EA4C0_6* pIt = (Object_1414EA4C0_6*)sub_00000001403E40C0(pLocal17);
        void* pLocal18 = sub_00000001403E4670(pLocal17);
        for (; pIt != pLocal18; pIt = (Object_1414EA4C0_6*)(&pIt->n10))
        {
            void* pLocal19 = pIt;
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
            D2_ASSERT_TEXT(sub_000000014035E5A0((Object_14035E5A0*)pLocal19), "fixtureDef.IsObject()");
            Object_1414EA4C0_7* pLocal20 = (Object_1414EA4C0_7*)sub_0000000141511840((Object_141511840*)(&pLocal2->n50));
            pLocal20->f2C = 37.5f;
            pLocal20->f0C = 0.699999988f;
            sub_000000014052CEF0(pLocal19, (void*)"friction", (float*)(&pLocal20->n08), 1);
            sub_000000014052CEF0(pLocal19, (void*)"restitution", &pLocal20->f0C, 1);
            sub_000000014052CEF0(pLocal19, (void*)"rollingresistance", (float*)(&pLocal20->n10), 1);
            sub_000000014052CEF0(pLocal19, (void*)"impulsefactor", (float*)(&pLocal20->n14), 1);
            sub_000000014052CEF0(pLocal19, (void*)"explosionfactor", (float*)(&pLocal20->n18), 1);
            sub_000000014052CEF0(pLocal19, (void*)"explosionliftfactor", (float*)(&pLocal20->n1C), 1);
            sub_000000014052CEF0(pLocal19, (void*)"windfactor", (float*)(&pLocal20->n20), 1);
            sub_000000014052CEF0(pLocal19, (void*)"dragfactor", (float*)(&pLocal20->n24), 1);
            sub_000000014052CEF0(pLocal19, (void*)"liftfactor", (float*)(&pLocal20->n28), 1);
            sub_000000014052CEF0(pLocal19, (void*)"density", &pLocal20->f2C, 1);
            sub_0000000140F5D230(pLocal19, (void*)"materialid", &pLocal20->n46, 1);
            sub_0000000140F5D230(pLocal19, (void*)"gameflags", &pLocal20->n48, 1);
            sub_00000001414F83D0(pLocal19, (void*)"boneindex", &pLocal20->n4A, 1);
            if (sub_0000000140479BF0(pLocal19, (void*)"filter"))
            {
                void* pLocal21 = sub_000000014149D1E0();
                Object_1414EA4C0_8 tLocal23;
                void* pLocal22 = &tLocal23;
                void* pLocal24 = from_c_str((Object_140384160*)pLocal22, sub_000000014035E1B0((Object_14035E1B0*)sub_0000000141030860(pLocal19, (void*)"filter")));
                Filter_1414EA4C0 tFilterC;
                *(Object_1414EA4C0_3*)(&pLocal20->n40) = *(Object_1414EA4C0_3*)sub_00000001414A1260((Object_1414A1260_1*)pLocal21, &tFilterC, pLocal24, 1);
            }
            else
            {
                *(Object_1414EA4C0_3*)(&pLocal20->n40) = *(Object_1414EA4C0_3*)(&tFilter);
            }
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
            D2_ASSERT_TEXT(sub_0000000140479BF0(pLocal19, (void*)"shapetype"), "fixtureDef.HasMember(\"shapetype\")");
            void* pLocal25 = sub_0000000141030860(pLocal19, (void*)"shapetype");
            void* pValue;
            sub_00000001410370F0(pLocal25, &pValue);
            void* pLocal26 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001414F4780((void**)(&pValue), (void*)"type"));
            void* pLocal28;
            void* pLocal27 = &pLocal28;
            Object_1414EA4C0_11 tLocal30;
            void* pLocal29;
            sub_00000001413DF620(&pLocal15, &pLocal29, sub_0000000141094AE0(sub_00000001410907C0((Object_1410907C0*)(&tLocal30), ((Object_1414EA4C0_10*)sub_0000000141092920(pLocal27, pLocal26))->p00)));
#line 554 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
            BC_ASSERT_WITH(sub_00000001413842D0(&pLocal29), "shapeDef", "\"Value for shapeType '%s' is unrecognized\"", sub_00000001414F48B0, "Value for shapeType '%s' is unrecognized", &pLocal26);
            void* pShape;
            void* pMeta = sub_0000000141542D30((Object_141542D30**)(&pLocal29), &pShape);
            void* pMeta2;
            sub_000000014153DA20((Object_14153DA20**)pMeta, &pMeta2);
            void* pLocal31;
            Object_1414EA4C0_12 tLocal32;
            sub_000000014153B680(&pMeta2, &pLocal31, sub_0000000141094AE0(sub_0000000141096820(&tLocal32, (void*)"PostDeserialize", (void*)15)));
            if (sub_000000014152EA70(&pLocal31))
            {
                Object_1414EA4C0_13 tLocal33;
                void* pDef = &tLocal33;
                __stosb((unsigned char*)pDef, 0, 40);
                void* pFixture = pLocal20;
                Object_1414EA4C0_14 tLocal34;
                sub_000000014151D880(&pLocal31, &tLocal34, sub_0000000141092A10(pDef), &pFixture, &pValue);
                sub_0000000141094160(&tLocal34);
            }
            sub_0000000141035170(&pValue);
        }
        sub_00000001403D4C20(&pLocal16);
    }
    sub_000000014033AAB0(&tZone);
    sub_0000000141035170(pArg4);
}
