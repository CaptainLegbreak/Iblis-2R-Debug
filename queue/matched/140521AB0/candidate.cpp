// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Element_140531BC0;
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_14052BD50_2;
struct Object_140530090;
struct Object_140535770_1;
struct Object_140521AB0;
struct Object_140521AB0_1;
struct Object_140521AB0_2;
struct Object_140521AB0_3;
struct Object_140521AB0_4;
struct Object_140521AB0_5;
struct Object_140521AB0_6;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_140521AB0
{
    long long _unk0x00[66];
};
struct Object_140521AB0_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140521AB0_2
{
    long long _unk0x00[12];
};
struct Object_140521AB0_3
{
    void* p00;                          // 0x00
};
struct Object_140521AB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521AB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521AB0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x1];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                 // 0x120
    char _unk0x121[0xDF];
    unsigned char n200;                 // 0x200
};

struct sub_0000000140535250_Vector
{
    void sub_0000000140535250();   // 0x0000000140535250
    void* _unk0x00[1];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149965121;   // 0x0000000149965121
extern void* g_0000000149965130;   // 0x0000000149965130
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
unsigned char GuessGameVersion();   // 0x0000000140525FD0
bool sub_0000000140529620(D2AssertSite*, const char*, const void*);   // 0x0000000140529620
// iblis: differs the variables are handed on by their address
bool sub_0000000140529FB0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140529FB0
// iblis: differs the variables are handed on by their address
void sub_000000014052BA50(void*, void*, void*);   // 0x000000014052BA50
void sub_000000014052BD50(void*, void*, Object_14052BD50_2*);   // 0x000000014052BD50
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
void sub_000000014052CDF0(void*, void*, void*, int);   // 0x000000014052CDF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
void* sub_0000000140530090(Object_140530090*);   // 0x0000000140530090
void sub_0000000140530DF0(void*);   // 0x0000000140530DF0
float sub_0000000140535100(float);   // 0x0000000140535100
void sub_0000000140535770(Object_140535770_1*, void*);   // 0x0000000140535770
int sub_0000000140535AC0(void*);   // 0x0000000140535AC0
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value

struct Object_140531E20_1;
struct Object_140531E20_2;
struct Object_140531E20_3;
struct Object_140531E20_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140531E20_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140531E20_3
{
    int n00;                            // 0x00
};
bool sub_000000014052A2D0(void*, void*, void*, void*);   // 0x000000014052A2D0
// iblis: differs what a check hands on is known by its address here

// 0x0000000140521AB0
void sub_0000000140521AB0(Object_140521AB0_1* pArg1)
{
    g_0000000149965121 = 0;
    unsigned char nLocal1 = GuessGameVersion();
    Object_140521AB0 tLocal2;
    sub_0000000140530090((Object_140530090*)(&tLocal2));
    ((sub_0000000140535250_Vector*)(&pArg1->n26E8))->sub_0000000140535250();
    int nLocal3 = sub_0000000140535AC0(&pArg1->n26E8);
    for (; nLocal3 < DataTablesGetNumSkills(nLocal1); ++nLocal3)
    {
        void* pLocal4 = &pArg1->n26E8;
        sub_0000000140535770((Object_140535770_1*)pLocal4, &tLocal2);
    }
    Object_140521AB0_2 tLocal5;
    sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal5), Object_1403558F0(g_0000000149965130)))
    {
        void* pLocal6;
        sub_000000014035CE50(&tLocal5, &pLocal6, (void*)"controllerskilldata");
        void* pLocal8;
        void* pLocal7 = &pLocal8;
        void* pLocal9;
        if (sub_0000000140357070(&pLocal6, ((Object_140521AB0_3*)sub_00000001403541B0((void**)pLocal7, (void**)View((Object_14035E5A0*)(&tLocal5), &pLocal9)))->p00))
        {
            void* pLocal10 = &((Object_140521AB0_4*)sub_00000001403574D0(&pLocal6))->n10;
            void* pLocal11;
            sub_000000014044D900(pLocal10, &pLocal11);
            Object_140521AB0_5* pLocal12 = (Object_140521AB0_5*)sub_0000000140450A00(&pLocal11);
            for (; pLocal12 != sub_0000000140450BA0(&pLocal11); pLocal12 = (Object_140521AB0_5*)(&pLocal12->n10))
            {
                int nLocal13;
                sub_000000014052CBF0(pLocal12, (void*)"id", &nLocal13, 0);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                if (BC_VERIFY_VALUE_WITH(nLocal13 >= 0 && nLocal13 < DataTablesGetNumSkills(nLocal1), "(index >= 0 && index < DataTablesGetNumSkills(ver))", "\"The skill index %i is invalid. Skipping loading this skill data\"", sub_0000000140529620, "The skill index %i is invalid. Skipping loading this skill data", &nLocal13))
                {
                    int nLocal14 = 0;
                    sub_000000014052CBF0(pLocal12, (void*)"usageType", &nLocal14, 1);
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                    if (BC_VERIFY_VALUE_WITH(nLocal14 < 6, "(usageType < SKILL_USAGE_TYPE_MAX)", "\"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.\"", sub_0000000140529FB0, "The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", &nLocal13, &nLocal14))
                    {
                        int nLocal15 = nLocal14;
                        void* pLocal16 = &pArg1->n26E8;
                        ((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal16)->operator[]((long long)nLocal13))->n00 = nLocal15;
                    }
                    void* pLocal17 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"targetGroup", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal17)->operator[]((long long)nLocal13))->n04, 1);
                    void* pLocal18 = &pArg1->n26E8;
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                    if (!BC_VERIFY_SAY(((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal18)->operator[]((long long)nLocal13))->n04 < 9, (&c0 = *(Object_140531E20_3*)(&nLocal13), &c1 = *(Object_140531E20_1*)pArg1), "(m_customSkillData[index].targetGroupIndex < TargetingController::TARGET_GROUP_TYPE_COUNT)", "\"The skill %i is set to an invalid targetGroupIndex value %i. Defaulting to no target group type.\"", void* pLocal1 = &(&c1)->n26E8; void* pLocal2 = &((Object_140531E20_2*)&((Vector_140531BC0*)pLocal1)->operator[]((long long)(&c0)->n00))->n04; void* pLocal3 = (&c0); return sub_000000014052A2D0(&site, (void*)"The skill %i is set to an invalid targetGroupIndex value %i. Defaulting to no target group type.", pLocal3, pLocal2);))
                    {
                        void* pLocal19 = &pArg1->n26E8;
                        ((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal19)->operator[]((long long)nLocal13))->n04 = -1;
                    }
                    void* pLocal20 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"defaultTargetDistance", (float*)(&((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal20)->operator[]((long long)nLocal13))->n08), 1);
                    void* pLocal21 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"acceptableDistanceOffset", (float*)(&((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal21)->operator[]((long long)nLocal13))->n0C), 1);
                    void* pLocal22 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"useSkillScaledValueAsDefaultDist", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal22)->operator[]((long long)nLocal13))->n10, 1);
                    void* pLocal23 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"skillLevelLimitsScaledValueAsDefault", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal23)->operator[]((long long)nLocal13))->n14, 1);
                    void* pLocal24 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"alwaysIgnoreTarget", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal24)->operator[]((long long)nLocal13))->n18, 1);
                    void* pLocal25 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"ignoreTargetOnHold", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal25)->operator[]((long long)nLocal13))->n19, 1);
                    void* pLocal26 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"skillUsesDocking", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal26)->operator[]((long long)nLocal13))->n1A, 1);
                    void* pLocal27 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"meleeRangeAdjustor", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal27)->operator[]((long long)nLocal13))->n1C, 1);
                    void* pLocal28 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"toggleSlotState", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal28)->operator[]((long long)nLocal13))->n20, 1);
                    void* pLocal29 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"tapWindowMS", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal29)->operator[]((long long)nLocal13))->n24, 1);
                    void* pLocal30 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"maxTargetDistance", (float*)(&((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal30)->operator[]((long long)nLocal13))->n28), 1);
                    void* pLocal31 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"maxTargetAngleOffset", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal31)->operator[]((long long)nLocal13))->f2C, 1);
                    void* pLocal32 = &pArg1->n26E8;
                    float fLocal33 = sub_0000000140535100(((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal32)->operator[]((long long)nLocal13))->f2C);
                    void* pLocal34 = &pArg1->n26E8;
                    ((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal34)->operator[]((long long)nLocal13))->f2C = fLocal33;
                    void* pLocal35 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"useSkillScaledValueAsMaxDist", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal35)->operator[]((long long)nLocal13))->n30, 1);
                    void* pLocal36 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"useStickyFreeTarget", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal36)->operator[]((long long)nLocal13))->n31, 1);
                    void* pLocal37 = &pArg1->n26E8;
                    sub_000000014052CDF0(pLocal12, (void*)"holdRumbleDelayMS", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal37)->operator[]((long long)nLocal13))->n38, 1);
                    void* pLocal38 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"skillQueueDeadzoneMS", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal38)->operator[]((long long)nLocal13))->n34, 1);
                    int nLocal39 = 0;
                    sub_000000014052CCF0(pLocal12, (void*)"validationFlags", &nLocal39, 1);
                    void* pLocal40 = &pArg1->n26E8;
                    ((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal40)->operator[]((long long)nLocal13))->n32 = *(unsigned char*)((char*)&nLocal39 + 0);
                    void* pLocal41 = &pArg1->n26E8;
                    sub_000000014052BA50(pLocal12, (void*)"SkillUseRumble", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal41)->operator[]((long long)nLocal13))->n40);
                    void* pLocal42 = &pArg1->n26E8;
                    sub_000000014052BA50(pLocal12, (void*)"SkillSpecial1Rumble", &((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal42)->operator[]((long long)nLocal13))->n120);
                    void* pLocal43 = &pArg1->n26E8;
                    sub_000000014052BD50(pLocal12, (void*)"TriggerParams", (Object_14052BD50_2*)(&((Object_140521AB0_6*)&((Vector_140531BC0*)pLocal43)->operator[]((long long)nLocal13))->n200));
                }
            }
            sub_0000000140444B00(&pLocal11);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    sub_0000000140530DF0(&tLocal2);
}
