// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1403DC950;
struct Object_1414EB5F0;
struct Object_1414EB5F0_1;
struct Object_1414EB5F0_2;
struct Object_1414EB5F0_3;
struct Object_141511930;
struct PhysicsPartialRagdollDefinitionComponent;
struct sub_000000014108FAF0_Arg;
struct sub_000000014108FAF0_Arg
{
    sub_000000014108FAF0_Arg(void*);   // 0x000000014108FAF0
    sub_000000014108FAF0_Arg(const sub_000000014108FAF0_Arg&);
    char _unk0x00[0x8];
};
struct Object_1414EB5F0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x3];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                      // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x3];
    unsigned char n94;                      // 0x94
    char _unk0x95[0x3];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3];
    unsigned char n9C;                      // 0x9C
    char _unk0x9D[0x3];
    unsigned char nA0;                      // 0xA0
};
struct Object_1414EB5F0_2
{
    char _unk0x00[0x10];
};
struct Object_1414EB5F0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1414EB5F0
{
    void* _unk0x00[2];
};

extern char g_0000000145F64528[];   // 0x0000000145F64528
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_0000000140AEB550(D2AssertSite*, const char*, void* const&);   // 0x0000000140AEB550
void* sub_0000000141030860(void*, void*);   // 0x0000000141030860
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001414F4780(void**, void*);   // 0x00000001414F4780
void* sub_00000001414F76B0(void*, int, void*, sub_000000014108FAF0_Arg);   // 0x00000001414F76B0
bool sub_00000001414F8280(void*, void*, void*, int);   // 0x00000001414F8280
void* sub_0000000141511930(Object_141511930*);   // 0x0000000141511930
bool sub_0000000141532460(void*, void*);   // 0x0000000141532460
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x00000001414EB5F0
void DeserializeComponent(PhysicsPartialRagdollDefinitionComponent* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1414EB5F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F64528, 1);
    Object_1414EB5F0_1* pLocal2 = (Object_1414EB5F0_1*)sub_00000001414F76B0(pArg1, nArg2, pArg3, sub_000000014108FAF0_Arg(pArg4));
    if (sub_0000000141532460(pArg4, (void*)"jointSettings"))
    {
        Object_1403DC950* pLocal3 = (Object_1403DC950*)sub_00000001414F4780((void**)pArg4, (void*)"jointSettings");
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950(pLocal3), "jointSettings.IsArray()");
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        void* pLocal5 = &pLocal4;
        Object_1414EB5F0_2* pLocal6 = (Object_1414EB5F0_2*)sub_00000001403E40C0(pLocal5);
        for (Object_1414EB5F0_2* pLocal7 = (Object_1414EB5F0_2*)sub_00000001403E4670(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_1414EB5F0_2* pLocal8 = pLocal6;
            Object_1414EB5F0_3* pLocal9 = (Object_1414EB5F0_3*)sub_0000000141511930((Object_141511930*)(&pLocal2->n18));
            sub_00000001414F8280(pLocal8, (void*)"boneName", &pLocal9->n00, 0);
            if (sub_0000000140479BF0(pLocal8, (void*)"bodyType"))
            {
                void* pLocal10 = sub_000000014035E1B0(sub_0000000141030860(pLocal8, (void*)"bodyType"));
                if (!bcStrCmp(pLocal10, (void*)"static"))
                    pLocal9->n44 = 2;
                else if (!bcStrCmp(pLocal10, (void*)"kinematic"))
                    pLocal9->n44 = 1;
                else if (!bcStrCmp(pLocal10, (void*)"dynamic"))
                    pLocal9->n44 = 0;
                else
                {
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsComponents.cpp"
                    D2_ASSERT_ARGS(0, "false", "\"Unknown bodytype '%s'. Valid options are ['static', 'kinematic', 'dynamic'].\"", sub_0000000140AEB550, "Unknown bodytype '%s'. Valid options are ['static', 'kinematic', 'dynamic'].", pLocal10);
                }
            }
            sub_000000014052CBF0(pLocal8, (void*)"jointType", &pLocal9->n40, 1);
            sub_000000014052CBF0(pLocal8, (void*)"collisionCategory", &pLocal9->n48, 1);
            sub_000000014052CBF0(pLocal8, (void*)"includeMask", &pLocal9->n4C, 1);
            sub_000000014052CEF0(pLocal8, (void*)"radius", (float*)(&pLocal9->n50), 1);
            sub_000000014052CEF0(pLocal8, (void*)"density", (float*)(&pLocal9->n54), 1);
            sub_000000014052CEF0(pLocal8, (void*)"windFactor", (float*)(&pLocal9->n58), 1);
            sub_000000014052CEF0(pLocal8, (void*)"windDragFactor", (float*)(&pLocal9->n5C), 1);
            sub_000000014052CEF0(pLocal8, (void*)"windLiftFactor", (float*)(&pLocal9->n60), 1);
            sub_000000014052CEF0(pLocal8, (void*)"friction", (float*)(&pLocal9->n64), 1);
            sub_000000014052CEF0(pLocal8, (void*)"jointFriction", (float*)(&pLocal9->n68), 1);
            sub_000000014052CEF0(pLocal8, (void*)"restitution", (float*)(&pLocal9->n6C), 1);
            sub_000000014052CEF0(pLocal8, (void*)"rollingResistance", (float*)(&pLocal9->n70), 1);
            sub_000000014052CEF0(pLocal8, (void*)"explosionFactor", (float*)(&pLocal9->n74), 1);
            sub_000000014052CEF0(pLocal8, (void*)"explosionLiftFactor", (float*)(&pLocal9->n78), 1);
            sub_000000014052CEF0(pLocal8, (void*)"angularDampingRatio", (float*)(&pLocal9->n7C), 1);
            sub_000000014052CEF0(pLocal8, (void*)"linearDampingRatio", (float*)(&pLocal9->n80), 1);
            sub_000000014052CEF0(pLocal8, (void*)"angularFrequencyHz", (float*)(&pLocal9->n84), 1);
            sub_000000014052CEF0(pLocal8, (void*)"linearFrequencyHz", (float*)(&pLocal9->n88), 1);
            sub_000000014052CEF0(pLocal8, (void*)"frictionTorque", (float*)(&pLocal9->n8C), 1);
            sub_000000014052CEF0(pLocal8, (void*)"lowerTwistAngle", (float*)(&pLocal9->n90), 1);
            sub_000000014052CEF0(pLocal8, (void*)"upperTwistAngle", (float*)(&pLocal9->n94), 1);
            sub_000000014052CEF0(pLocal8, (void*)"coneAngle", (float*)(&pLocal9->n98), 1);
            sub_000000014052CEF0(pLocal8, (void*)"motorFrequencyHz", (float*)(&pLocal9->n9C), 1);
            sub_000000014052CEF0(pLocal8, (void*)"motorDampingRatio", (float*)(&pLocal9->nA0), 1);
        }
        sub_00000001403D4C20(&pLocal4);
    }
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141035170(pArg4);
}
