// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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

struct Buffer;
struct Object_14033A3B0;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_140384160;
struct Object_1403841B0;
struct Object_1403DC950;
struct Object_140A18BF0;
struct Object_141064CA0;
struct Object_142B45140;
struct Object_142B45160;
struct Object_142FC2320_1;
struct Object_142FC27D0;
struct Object_142FC2830;
struct Object_142FC9950_1;
struct Object_142FCA740;
struct Object_142FCB1D0;
struct Object_142FCFB10;
struct Object_142FCFB30;
struct Object_142FCFB70;
struct Object_142FCFB90;
struct Object_143094E60_3;
struct Vector_1401766B0;
struct Object_142FC3370;
struct Object_142FC3370_1;
struct Object_142FC3370_2;
struct Object_142FC3370_3;
struct Object_142FC3370_4;
struct Object_142FC3370_5;
struct Object_142FC3370_6;
struct Object_142FC3370_7;
struct Object_142FC3370_8;
struct Object_142FC3370_9;
struct Object_142FC3370_10;
struct Object_142FC3370_11;
struct Object_142FC3370_12;
struct Object_142FC3370_13;
struct Object_142FC3370_14;
struct Object_142FC3370_15;
struct Object_142FC3370_16;
struct Object_142FC3370_17;
struct Object_142FC3370_18;
struct Object_142FC3370_19;
struct Object_142FC3370_20;
struct Object_142FC3370_21;
struct Object_142FC3370_22;
struct Object_142FC3370_23;
struct Object_142FC3370_24;
struct Object_142FC3370_25;
struct Object_142FC3370_26;
struct Object_142FC3370_27;
struct Object_142FC3370_28;
struct Object_142FC3370_29;
struct Object_142FC3370_30;
struct Object_142FC3370_31;
struct Object_142FC3370_32;
struct Object_142FC3370_33;
struct Object_142FC3370
{
    void* _unk0x00[2];
};
struct Object_142FC3370_1
{
    void* p00;                          // 0x00
};
struct Object_142FC3370_2
{
    char _unk0x00[0xD0];
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x1F];
    unsigned char n158;                 // 0x158
};
struct Object_142FC3370_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FC3370_4
{
    void* _unk0x00[4];
};
struct Object_142FC3370_5
{
    void* _unk0x00[2];
};
struct Object_142FC3370_6
{
    void* _unk0x00[2];
};
struct Object_142FC3370_7
{
    void* _unk0x00[2];
};
struct Object_142FC3370_8
{
    void* _unk0x00[2];
};
struct Object_142FC3370_9
{
    void* _unk0x00[2];
};
struct Object_142FC3370_10
{
    void* _unk0x00[2];
};
struct Object_142FC3370_11
{
    void* _unk0x00[2];
};
struct Object_142FC3370_12
{
    void* _unk0x00[2];
};
struct Object_142FC3370_13
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FC3370_14
{
    void* _unk0x00[2];
};
struct Object_142FC3370_15
{
    Object_142FC3370_15() = default; Object_142FC3370_15(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_142FC3370_16
{
    void* _unk0x00[2];
};
struct Object_142FC3370_17
{
};
struct Object_142FC3370_18
{
    void* _unk0x00[2];
};
struct Object_142FC3370_19
{
    void* _unk0x00[2];
};
struct Object_142FC3370_20
{
    void* p00;                          // 0x00
};
struct Object_142FC3370_21
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FC3370_22
{
    void* p00;                          // 0x00
};
struct Object_142FC3370_23
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FC3370_24
{
    void* _unk0x00[2];
};
struct Object_142FC3370_25
{
    Object_142FC3370_27* p00;           // 0x00
};
struct Object_142FC3370_26
{
    void* _unk0x00[18];
};
struct Object_142FC3370_27
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_142FC3370_28
{
    long long _unk0x00[24];
};
struct Object_142FC3370_29
{
    void* _unk0x00[18];
};
struct Object_142FC3370_30
{
    void* _unk0x00[24];
};
struct Object_142FC3370_31
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FC3370_32
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FC3370_33
{
    void* _unk0x00[2];
};

struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
extern char g_0000000147BA184D[];   // 0x0000000147BA184D
extern char g_0000000147BA184E[];   // 0x0000000147BA184E
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_0000000140363840(void*);   // 0x0000000140363840
// iblis: differs the types here are placeholders, and the code is the same
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140396840(void*);   // 0x0000000140396840
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* sub_0000000140531860(void**, int);   // 0x0000000140531860
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_00000001406E31C0(void*, void*);   // 0x00000001406E31C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
int sub_00000001408FD230(void*);   // 0x00000001408FD230
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
bool sub_0000000140F476F0(void*, void*, void*, int);   // 0x0000000140F476F0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
void* sub_0000000141384540(void*);   // 0x0000000141384540
bool sub_000000014144BA10(void*, void*, void*, int);   // 0x000000014144BA10
void* sub_000000014144F200(void*, void*);   // 0x000000014144F200
void* sub_0000000142B45140(Object_142B45140*);   // 0x0000000142B45140
void* sub_0000000142B45160(Object_142B45160*);   // 0x0000000142B45160
void* sub_0000000142B56E70(void*);   // 0x0000000142B56E70
void* sub_0000000142B58120(void*);   // 0x0000000142B58120
void sub_0000000142B598B0(void*, void*);   // 0x0000000142B598B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142EB0CA0(void*, void*);   // 0x0000000142EB0CA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142EB10B0(void*, void*);   // 0x0000000142EB10B0
void sub_0000000142FC2320(Object_142FC2320_1*, void*);   // 0x0000000142FC2320
void sub_0000000142FC23C0(void*, int, void*);   // 0x0000000142FC23C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142FC2500(void*, int, void*, void*, void*, void*);   // 0x0000000142FC2500
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142FC27D0(Object_142FC27D0*, void*);   // 0x0000000142FC27D0
void sub_0000000142FC2830(Object_142FC2830*, void*);   // 0x0000000142FC2830
int sub_0000000142FC5B00(void*);   // 0x0000000142FC5B00
int sub_0000000142FC5B90(void*);   // 0x0000000142FC5B90
void sub_0000000142FC8100(void*, void*);   // 0x0000000142FC8100
void* sub_0000000142FCA740(Object_142FCA740*, void*, void*, void*);   // 0x0000000142FCA740
void sub_0000000142FCA9F0(void*, void*, void*, void*);   // 0x0000000142FCA9F0
void sub_0000000142FCACA0(void*, void*, void*, void*);   // 0x0000000142FCACA0
void* sub_0000000142FCAF50(Object_142FC9950_1*, void*, void*, void*);   // 0x0000000142FCAF50
void* sub_0000000142FCB1D0(Object_142FCB1D0*, void*, void*, void*);   // 0x0000000142FCB1D0
void* sub_0000000142FCBF90(void*, void*, void*);   // 0x0000000142FCBF90
void* sub_0000000142FCC2F0(void*, void*, void*);   // 0x0000000142FCC2F0
void* sub_0000000142FCC360(void*, void*, void*);   // 0x0000000142FCC360
void* sub_0000000142FCC3D0(void*);   // 0x0000000142FCC3D0
void sub_0000000142FCD3F0(void*);   // 0x0000000142FCD3F0
void sub_0000000142FCDAE0(void*);   // 0x0000000142FCDAE0
bool sub_0000000142FCE130(unsigned char);   // 0x0000000142FCE130
int sub_0000000142FCFA10(void*);   // 0x0000000142FCFA10
void sub_0000000142FCFAA0(void*, void*);   // 0x0000000142FCFAA0
void sub_0000000142FCFAE0(void*, float);   // 0x0000000142FCFAE0
void sub_0000000142FCFB10(Object_142FCFB10*, unsigned char);   // 0x0000000142FCFB10
void sub_0000000142FCFB30(Object_142FCFB30*, unsigned char);   // 0x0000000142FCFB30
void sub_0000000142FCFB50(void*, int);   // 0x0000000142FCFB50
void sub_0000000142FCFB70(Object_142FCFB70*, int);   // 0x0000000142FCFB70
void* sub_0000000142FCFB90(Object_142FCFB90*, void*);   // 0x0000000142FCFB90
void* sub_0000000142FD2570(void*);   // 0x0000000142FD2570
void* sub_0000000142FD2F70(void*, void*);   // 0x0000000142FD2F70
void sub_0000000142FD5480(void*, void*);   // 0x0000000142FD5480
void sub_0000000142FD54C0(void*, void*);   // 0x0000000142FD54C0
void* sub_0000000143094E60(void*, void*, void*, int, Object_143094E60_3*);   // 0x0000000143094E60
void* sub_0000000143096F40(void*, void*, void*, int, void*);   // 0x0000000143096F40

namespace UnitAnimationStateMachine { void LoadFromJSON(Object_142FC3370_2* pArg1, void* pArg2); }
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000142FC8790(void*, void*, void*);   // 0x0000000142FC8790
// iblis: differs what a check hands on is known by its address here

struct Frame_142FC3370_1
{
    Object_142FC3370_7 tLocal17;
    Object_142FC3370_8 tLocal18;
};

extern char g_0000000147BA4908[];   // 0x0000000147BA4908

// 0x0000000142FC3370
void UnitAnimationStateMachine::LoadFromJSON(Object_142FC3370_2* pArg1, void* pArg2)
{
    Frame_142FC3370_1 tFrame1;
    Object_142FC3370 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147BA4908, 1);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(sub_000000014035E5A0((Object_14035E5A0*)pArg2), "doc.IsObject()");
    void* pLocal2;
    sub_000000014035CE50(pArg2, &pLocal2, (void*)"unitType");
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    void* pLocal5;
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(sub_0000000140357070(&pLocal2, ((Object_142FC3370_1*)sub_00000001403541B0((void**)pLocal3, (void**)View((Object_14035E5A0*)pArg2, &pLocal5)))->p00), "unitTypeObj != doc.MemberEnd()");
    pArg1->nD0 = sub_0000000142FC5B00(sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142FC3370_3*)sub_00000001403574D0(&pLocal2))->n10)));
    Object_142FC3370_4 tLocal6;
    sub_0000000142FCD3F0(&tLocal6);
    void* pLocal7;
    sub_000000014035CE50(pArg2, &pLocal7, (void*)"animations");
    void* pLocal9;
    void* pLocal8 = &pLocal9;
    void* pLocal10;
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(sub_0000000140357070(&pLocal7, ((Object_142FC3370_1*)sub_00000001403541B0((void**)pLocal8, (void**)View((Object_14035E5A0*)pArg2, &pLocal10)))->p00), "animReferences != doc.MemberEnd()");
    void* pLocal11 = &((Object_142FC3370_3*)sub_00000001403574D0(&pLocal7))->n10;
    void* pLocal12;
    sub_000000014044D900(pLocal11, &pLocal12);
    sub_0000000142FD54C0(&tLocal6, (void*)(unsigned long long)(unsigned int)sub_00000001408FD230(&pLocal12));
    unsigned long long nLocal13 = 0;
    for (; nLocal13 < (unsigned long long)(unsigned int)sub_00000001408FD230(&pLocal12); ++nLocal13)
    {
        void* pLocal14 = sub_0000000140531860(&pLocal12, *(int*)((char*)&nLocal13 + 0));
        Object_142FC3370_5 tLocal15;
        sub_00000001403841B0((Object_1403841B0*)(&tLocal15));
        sub_0000000140F476F0(pLocal14, (void*)"name", &tLocal15, 0);
        Object_142FC3370_6 tLocal16;
        sub_00000001403841B0((Object_1403841B0*)(&tLocal16));
        sub_0000000140F476F0(pLocal14, (void*)"filename", &tLocal16, 0);
        sub_00000001403841B0((Object_1403841B0*)(&tFrame1.tLocal17));
        sub_00000001403841B0((Object_1403841B0*)(&tFrame1.tLocal18));
        Object_142FC3370_9 tLocal19;
        from_c_str((Object_140384160*)(&tLocal19), sub_0000000140396840(&tLocal16));
        sub_0000000140387BE0(&tFrame1.tLocal17, &tLocal19);
        Object_142FC3370_10 tLocal20;
        sub_00000001403841B0((Object_1403841B0*)(&tLocal20));
        if (sub_0000000140F476F0(pLocal14, (void*)"timeline", &tLocal20, 0))
        {
            Object_142FC3370_11 tLocal21;
            from_c_str((Object_140384160*)(&tLocal21), sub_0000000140396840(&tLocal20));
            sub_0000000140387BE0(&tFrame1.tLocal18, &tLocal21);
        }
        Object_142FC3370_12 tLocal22;
        sub_0000000142FCAF50((Object_142FC9950_1*)(&tLocal6), &tLocal22, &tLocal15, &tFrame1.tLocal17);
    }
    void* pLocal23;
    sub_000000014035CE50(pArg2, &pLocal23, (void*)"states");
    void* pLocal25;
    void* pLocal24 = &pLocal25;
    void* pLocal26;
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(sub_0000000140357070(&pLocal23, ((Object_142FC3370_1*)sub_00000001403541B0((void**)pLocal24, (void**)View((Object_14035E5A0*)pArg2, &pLocal26)))->p00), "animationLoop != doc.MemberEnd()");
    void* pLocal27 = &((Object_142FC3370_3*)sub_00000001403574D0(&pLocal23))->n10;
    void* pLocal28;
    sub_000000014044D900(pLocal27, &pLocal28);
    void* pLocal29 = &pLocal28;
    Object_142FC3370_13* pLocal30 = (Object_142FC3370_13*)sub_0000000140450A00(pLocal29);
    void* pLocal31 = sub_0000000140450BA0(pLocal29);
    for (; pLocal30 != pLocal31; pLocal30 = (Object_142FC3370_13*)(&pLocal30->n10))
    {
        void* pLocal32 = pLocal30;
        void* pLocal33 = g_0000000147BA184D;
        void* pLocal34 = g_0000000147BA184E;
        unsigned char nLocal35 = 0;
        unsigned int nLocal36 = sub_0000000142FCE130(0);
        sub_000000014144BA10(pLocal32, (void*)"_name", &pLocal33, 1);
        sub_000000014144BA10(pLocal32, (void*)"audioId", &pLocal34, 1);
        int nLocal37;
        sub_000000014052CBF0(pLocal32, (void*)"loopCount", &nLocal37, 0);
        int nLocal38;
        sub_000000014052CBF0(pLocal32, (void*)"stateId", &nLocal38, 0);
        sub_000000014052CFF0(pLocal32, (void*)"enableVfxAttributes", &nLocal35, 1);
        sub_000000014052CCF0(pLocal32, (void*)"exitBlendType", &nLocal36, 1);
        Object_142FC3370_14 tLocal39;
        sub_0000000142FCC3D0(&tLocal39);
        void* pLocal40 = sub_0000000141384540(&tLocal39);
        int nLocal41 = nLocal37;
        sub_0000000142FCFB50(pLocal40, nLocal41);
        void* pLocal42 = sub_0000000141384540(&tLocal39);
        int nLocal43 = nLocal38;
        sub_0000000142FCFB70((Object_142FCFB70*)pLocal42, nLocal43);
        void* pLocal44 = sub_0000000141384540(&tLocal39);
        void* pLocal45 = pLocal34;
        sub_0000000142FCFAA0(pLocal44, pLocal45);
        void* pLocal46 = sub_0000000141384540(&tLocal39);
        unsigned char nLocal47 = nLocal35;
        sub_0000000142FCFB10((Object_142FCFB10*)pLocal46, nLocal47);
        if (nLocal36 >= (unsigned int)sub_0000000142FCE130(3))
        {
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
            D2_ASSERT_TEXT(!"Invalid exit blend type", "!\"Invalid exit blend type\"");
            nLocal36 = 0;
        }
        void* pLocal48 = sub_0000000141384540(&tLocal39);
        sub_0000000142FCFB30((Object_142FCFB30*)pLocal48, *(unsigned char*)((char*)&nLocal36 + 0));
        void* pLocal49 = sub_0000000141384540(&tLocal39);
        void* pLocal50 = pLocal33;
        sub_0000000142FCFB90((Object_142FCFB90*)pLocal49, pLocal50);
        Object_142FC3370_15 tLocal51;
        sub_0000000141064CA0((Object_141064CA0*)(&tLocal51));
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
        BC_ASSERT_SAY(sub_0000000140479BF0(pLocal32, (void*)"modeId"), (&c0 = *(char*)(&pLocal33), &c1 = *(char*)pArg1), "arrayEntry.HasMember(\"modeId\")", "stateName", void* pLocal1 = c_str(sub_0000000141119B50((&c1))); return sub_0000000142FC8790(&site, (&c0), &pLocal1););
        int nLocal52;
        sub_000000014052CCF0(pLocal32, (void*)"modeId", &nLocal52, 0);
        bool nLocal53 = (!pArg1->nD0 && nLocal52 == 18) || (pArg1->nD0 == 1 && nLocal52 == 14);
        bool nLocal54 = (!pArg1->nD0 && nLocal52 == 10) || (pArg1->nD0 == 1 && nLocal52 == 7);
        int nLocal55 = -1;
        if (sub_0000000140479BF0(pLocal32, (void*)"skillIndex"))
        {
            sub_000000014052CBF0(pLocal32, (void*)"skillIndex", &nLocal55, 0);
        }
        bool nLocal56 = nLocal53 || (nLocal54 && nLocal55 != -1);
        if (nLocal56)
        {
#line 370 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
            BC_ASSERT_SAY(nLocal55 != -1, (&c0 = *(char*)(&pLocal33), &c1 = *(char*)pArg1), "skillIndex != INVALID_SKILL", "stateName", void* pLocal1 = c_str(sub_0000000141119B50((&c1))); return sub_0000000142FC8790(&site, (&c0), &pLocal1););
            int nLocal57 = 0;
            sub_000000014052CCF0(pLocal32, (void*)"stepIndex", &nLocal57, 1);
            void* pLocal59;
            void* pLocal58;
            sub_0000000142FC8100(&pLocal58, sub_0000000142FCC360(&pLocal59, &nLocal55, &nLocal57));
            void* pLocal60 = &pArg1->nF8;
            Object_142FC3370_16 tLocal61;
            sub_0000000142FCACA0(pLocal60, &tLocal61, &pLocal58, &tLocal39);
            tLocal51.n00 = 2;
            tLocal51.n08 = nLocal55;
            tLocal51.n0C = nLocal57;
        }
        else
        {
            if (nLocal52 == 100)
            {
                Object_142FC3370_17 tLocal63 = {};
                int nLocal62 = sub_0000000140549820(&tLocal63, pLocal33);
                void* pLocal64 = &pArg1->n118;
                Object_142FC3370_18 tLocal65;
                sub_0000000142FCA9F0(pLocal64, &tLocal65, &nLocal62, &tLocal39);
            }
            else
            {
                void* pLocal66 = &pArg1->nD8;
                Object_142FC3370_19 tLocal67;
                sub_0000000142FCA740((Object_142FCA740*)pLocal66, &tLocal67, &nLocal52, &tLocal39);
                tLocal51.n00 = 1;
                tLocal51.n08 = nLocal52;
            }
        }
        void* pLocal68;
        FindMember(pLocal32, &pLocal68, (void*)"animationBindings");
        void* pLocal69;
        if (sub_0000000140357020(&pLocal68, ((Object_142FC3370_20*)MemberEnd(pLocal32, &pLocal69))->p00))
        {
            void* pLocal70 = &((Object_142FC3370_21*)sub_00000001403574B0(&pLocal68))->n10;
            void* pLocal71;
            sub_00000001410370F0(pLocal70, &pLocal71);
            void* pLocal72 = &pLocal71;
            if ((unsigned int)sub_0000000142FCFA10(pLocal72) > 0)
            {
                void* pLocal73 = sub_0000000141384540(&tLocal39);
                void* pLocal74 = (void*)(unsigned long long)(unsigned int)sub_0000000142FCFA10(pLocal72);
                sub_0000000142FC2320((Object_142FC2320_1*)pLocal73, pLocal74);
                void* pLocal75;
                sub_000000014144F200(pLocal72, &pLocal75);
                void* pLocal76;
                for (; sub_0000000140357020(&pLocal75, ((Object_142FC3370_22*)sub_00000001410371E0(pLocal72, &pLocal76))->p00); sub_00000001403D5C60(&pLocal75))
                {
                    void* pLocal77 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574B0(&pLocal75));
                    int nLocal78 = sub_0000000142FC5B90(pLocal77);
                    tLocal51.n04 = nLocal78;
                    void* pLocal79 = &((Object_142FC3370_21*)sub_00000001403574B0(&pLocal75))->n10;
                    void* pLocal80;
                    sub_00000001403DBB70((Object_1403DC950*)pLocal79, &pLocal80);
                    void* pLocal81 = (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal80);
                    if (pLocal81 > (void*)0)
                    {
                        void* pLocal82 = sub_0000000141384540(&tLocal39);
                        sub_0000000142FC23C0(pLocal82, nLocal78, pLocal81);
                        void* pLocal83 = &pLocal80;
                        Object_142FC3370_23* pLocal84 = (Object_142FC3370_23*)sub_00000001403E40C0(pLocal83);
                        void* pLocal85 = sub_00000001403E4670(pLocal83);
                        for (; pLocal84 != pLocal85; pLocal84 = (Object_142FC3370_23*)(&pLocal84->n10))
                        {
                            void* pLocal86 = pLocal84;
                            void* pLocal87 = sub_000000014035E1B0((Object_14035E1B0*)pLocal86);
                            Object_142FC3370_24 tLocal88;
                            from_c_str((Object_140384160*)(&tLocal88), pLocal87);
                            void* pLocal89 = sub_0000000142FD2F70(&tLocal6, &tLocal88);
                            Object_142FC3370_25* pLocal90 = (Object_142FC3370_25*)(&pLocal89);
                            if (pLocal90->p00 != sub_0000000142FD2570(&tLocal6))
                            {
                                Object_142FC3370_26 tLocal91;
                                sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal91));
                                unsigned char nLocal93;
                                void* pLocal92 = Allocator_143E5C680(&nLocal93);
                                void* pLocal94 = sub_0000000140396840(&pLocal90->p00->n10);
                                Object_142FC3370_28 tLocal95;
                                sub_0000000140354F20(&tLocal95, pLocal94, pLocal92);
                                void* pLocal96 = sub_0000000142B45140((Object_142B45140*)sub_0000000142B78350());
                                void* pLocal97 = c_str(&tLocal95);
                                void* pLocal98;
                                sub_0000000143094E60(pLocal96, &pLocal98, pLocal97, 1, (Object_143094E60_3*)(&tLocal91));
                                void* pLocal99 = sub_0000000142B58120(&pArg1->n158);
                                void* pLocal100 = sub_0000000142B56E70(&pArg1->n158);
                                void* pLocal101 = sub_0000000142FCBF90(pLocal100, pLocal99, &pLocal98);
                                if (pLocal101 == sub_0000000142B58120(&pArg1->n158))
                                {
                                    void* pLocal102 = &pArg1->n158;
                                    sub_0000000142B598B0(pLocal102, &pLocal98);
                                }
                                Object_142FC3370_29 tLocal103;
                                sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal103));
                                void* pLocal104;
                                sub_0000000142EB0CA0(&pLocal104, 0);
                                Object_142FC3370_30 tLocal105;
                                Class_1435009C0_0(&tLocal105);
                                if (sub_0000000140397EB0(&pLocal90->p00->n20) > (void*)0)
                                {
                                    sub_00000001404B6580(&tLocal105, sub_0000000140396840(&pLocal90->p00->n20));
                                }
                                if (sub_0000000140363840(&tLocal105) > (void*)0)
                                {
                                    void* pLocal106 = sub_0000000142B45160((Object_142B45160*)sub_0000000142B78350());
                                    void* pLocal107 = c_str(&tLocal105);
                                    void* pLocal108;
                                    sub_0000000142EB10B0(&pLocal104, sub_0000000143096F40(pLocal106, &pLocal108, pLocal107, 1, &tLocal103));
                                    sub_00000001406E4A20(&pLocal108);
                                }
                                void* pLocal109 = sub_0000000141384540(&tLocal39);
                                void* pLocal111;
                                void* pLocal110 = &pLocal111;
                                void* pLocal112 = sub_00000001406E31C0(pLocal110, &pLocal104);
                                void* pLocal114;
                                void* pLocal113 = &pLocal114;
                                void* pLocal115 = sub_00000001412AEBD0(pLocal113, &pLocal98);
                                sub_0000000142FC2500(pLocal109, nLocal78, pLocal115, &tLocal91, pLocal112, &tLocal103);
                                FreeBuffer(*(Buffer*)(&tLocal105));
                                sub_00000001406E4A20(&pLocal104);
                                ((sub_00000001413AD7B0_Value*)(&pLocal98))->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
                                FreeBuffer(*(Buffer*)(&tLocal95));
                            }
                        }
                    }
                    sub_00000001403D4C20(&pLocal80);
                }
            }
            sub_0000000141035170(&pLocal71);
        }
        void* pLocal116;
        FindMember(pLocal32, &pLocal116, (void*)"enterEvents");
        void* pLocal117;
        if (sub_0000000140357020(&pLocal116, ((Object_142FC3370_20*)MemberEnd(pLocal32, &pLocal117))->p00))
        {
            void* pLocal118 = sub_0000000141384540(&tLocal39);
            sub_0000000142FC27D0((Object_142FC27D0*)pLocal118, &pLocal116);
        }
        void* pLocal119;
        FindMember(pLocal32, &pLocal119, (void*)"exitEvents");
        void* pLocal120;
        if (sub_0000000140357020(&pLocal119, ((Object_142FC3370_20*)MemberEnd(pLocal32, &pLocal120))->p00))
        {
            void* pLocal121 = sub_0000000141384540(&tLocal39);
            sub_0000000142FC2830((Object_142FC2830*)pLocal121, &pLocal119);
        }
        Release_1401766B0((Vector_1401766B0*)(&tLocal39));
    }
    sub_0000000140444B00(&pLocal28);
    void* pLocal122;
    sub_000000014035CE50(pArg2, &pLocal122, (void*)"transitions");
    void* pLocal124;
    void* pLocal123 = &pLocal124;
    void* pLocal125;
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(sub_0000000140357070(&pLocal122, ((Object_142FC3370_1*)sub_00000001403541B0((void**)pLocal123, (void**)View((Object_14035E5A0*)pArg2, &pLocal125)))->p00), "animationTransition != doc.MemberEnd()");
    void* pLocal126 = &((Object_142FC3370_3*)sub_00000001403574D0(&pLocal122))->n10;
    void* pLocal127;
    sub_000000014044D900(pLocal126, &pLocal127);
    void* pLocal128 = &pLocal127;
    Object_142FC3370_31* pLocal129 = (Object_142FC3370_31*)sub_0000000140450A00(pLocal128);
    void* pLocal130 = sub_0000000140450BA0(pLocal128);
    for (; pLocal129 != pLocal130; pLocal129 = (Object_142FC3370_31*)(&pLocal129->n10))
    {
        void* pLocal131 = pLocal129;
        int nLocal132;
        sub_000000014052CBF0(pLocal131, (void*)"from", &nLocal132, 0);
        void* pLocal133;
        FindMember(pLocal131, &pLocal133, (void*)"settings");
        void* pLocal134;
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
        D2_ASSERT_TEXT(sub_0000000140357020(&pLocal133, ((Object_142FC3370_20*)MemberEnd(pLocal131, &pLocal134))->p00), "settings != transitionEntry.MemberEnd()");
        void* pLocal135 = &((Object_142FC3370_21*)sub_00000001403574B0(&pLocal133))->n10;
        void* pLocal136;
        sub_00000001403DBB70((Object_1403DC950*)pLocal135, &pLocal136);
        void* pLocal137 = &pArg1->n138;
        sub_0000000142FD5480(pLocal137, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal136));
        void* pLocal138 = &pLocal136;
        Object_142FC3370_32* pLocal139 = (Object_142FC3370_32*)sub_00000001403E40C0(pLocal138);
        void* pLocal140 = sub_00000001403E4670(pLocal138);
        for (; pLocal139 != pLocal140; pLocal139 = (Object_142FC3370_32*)(&pLocal139->n10))
        {
            void* pLocal141 = pLocal139;
            int nLocal142;
            sub_000000014052CBF0(pLocal141, (void*)"to", &nLocal142, 0);
            float fLocal143;
            sub_000000014052CEF0(pLocal141, (void*)"crossfadeSeconds", &fLocal143, 0);
            int nLocal144;
            sub_0000000142FCFAE0(&nLocal144, fLocal143);
            void* pLocal145 = &pArg1->n138;
            void* pLocal147;
            Object_142FC3370_33 tLocal146;
            sub_0000000142FCB1D0((Object_142FCB1D0*)pLocal145, &tLocal146, sub_0000000142FCC2F0(&pLocal147, &nLocal132, &nLocal142), &nLocal144);
        }
        sub_00000001403D4C20(&pLocal136);
    }
    sub_0000000140444B00(&pLocal127);
    sub_0000000140444B00(&pLocal12);
    sub_0000000142FCDAE0(&tLocal6);
    sub_000000014033AAB0(&tLocal1);
}
