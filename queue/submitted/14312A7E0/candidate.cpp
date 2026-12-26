// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C99E50;
struct Object_142CC2270;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFB20;
struct Object_1430DFB20_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E0240;
struct Object_1430E0560;
struct Object_1430E0560_1;
struct Object_1430E0560_2;
struct Object_14312C010;
struct ShaderManager;
struct Object_14312A7E0;
struct Object_14312A7E0_1;
struct Object_14312A7E0_2;
struct Object_14312A7E0_3;
struct Object_14312A7E0_4;
struct Object_14312A7E0_5;
struct Object_14312A7E0_6;
struct Object_14312A7E0_7;
struct Object_14312A7E0_8;
struct Object_14312A7E0_9;
struct Object_14312A7E0_10;
struct Object_14312A7E0_9;
struct Object_14312A7E0_9;
struct Object_14312A7E0_13;
struct Object_14312A7E0_9;
struct Object_14312A7E0_15;
struct Object_14312A7E0_16;
struct Object_14312A7E0_9;
struct Object_14312A7E0_9;
struct Object_14312A7E0_9;
struct Object_14312A7E0_20;
struct Object_14312A7E0_21;
struct alignas(8) Object_14312A7E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_14312A7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct alignas(8) Object_14312A7E0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0x9E];
};
struct Object_14312A7E0_3
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x427];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x557];
    void* pBE0;                         // 0xBE0
};
struct alignas(8) Object_14312A7E0_4
{
    long long _unk0x00[2];
};
struct alignas(8) Object_14312A7E0_5
{
    long long _unk0x00[2];
};
struct alignas(8) Object_14312A7E0_6
{
    long long _unk0x00[2];
};
struct alignas(8) Object_14312A7E0_7
{
    void* p00;                          // 0x00
};
struct Object_14312A7E0_8
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_14312A7E0_9
{
    long long _unk0x00[2];
};
struct alignas(8) Object_14312A7E0_10
{
    long long _unk0x00[2];
};
struct Object_14312A7E0_13
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct alignas(8) Object_14312A7E0_15
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_14312A7E0_16
{
    long long _unk0x00[2];
};
struct Object_14312A7E0_20
{
    void* p00;                          // 0x00
};
struct Object_14312A7E0_21
{
    long long _unk0x00[1];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142C9CEE0
    void* _unk0x00[1];
};
struct SharedRef_1407E4300_142B6E9B0
{
    ~SharedRef_1407E4300_142B6E9B0();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void sub_0000000142C9CF20(void*);   // 0x0000000142C9CF20
void* sub_0000000142CA89A0(void*);   // 0x0000000142CA89A0
bool sub_0000000142CC2270(Object_142CC2270*);   // 0x0000000142CC2270
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430DF820(Object_1430DF820_1*, Object_1430DF820**, int, void*, void*);   // 0x00000001430DF820
void* sub_00000001430DFB20(Object_1430DFB20_1*, Object_1430DFB20**, int, void*, void*);   // 0x00000001430DFB20
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(Object_1430E0240*, void*);   // 0x00000001430E0240
void sub_00000001430E0560(Object_1430E0560_2*, Object_1430E0560*, Object_1430E0560_1*);   // 0x00000001430E0560
void sub_000000014312B140(void*, void*);   // 0x000000014312B140
bool sub_000000014312B290(void*, void*);   // 0x000000014312B290
void* sub_000000014312B880(void*, void*, void*, void*);   // 0x000000014312B880
void* sub_000000014312BA80(void*, void*);   // 0x000000014312BA80
void* sub_000000014312BB00(void*, void*, void*);   // 0x000000014312BB00
void sub_000000014312BC70(void*, void*);   // 0x000000014312BC70
void* sub_000000014312BD50(void*);   // 0x000000014312BD50
void* sub_000000014312C010(Object_14312C010*);   // 0x000000014312C010
void sub_000000014312C1A0(void*, void*);   // 0x000000014312C1A0

struct Frame_14312A7E0_1
{
    Object_14312A7E0_7 tLocal6;
    char _unk1[8];
    Object_14312A7E0_15 tLocal11;
    char _unk2[8];
    Object_14312A7E0 tLocal1;
    Object_14312A7E0_4 tLocal3;
    Object_14312A7E0_21 tLocal16;
    Object_14312A7E0_5 tLocal4;
    Object_14312A7E0_9 tLocal8;
    Object_14312A7E0_9 tLocal9;
    Object_14312A7E0_9 tLocal10;
    Object_14312A7E0_9 tLocal13;
    Object_14312A7E0_9 tLocal14;
    Object_14312A7E0_9 tLocal15;
    Object_14312A7E0_6 tLocal5;
    Object_14312A7E0_10 tLocal7;
    Object_14312A7E0_16 tLocal12;
    Object_14312A7E0_2 tLocal2;
};

// 0x000000014312A7E0
void sub_000000014312A7E0(Object_14312A7E0_1* pArg1, Object_14312A7E0_13* pArg2, Object_14312A7E0_3* pArg3)
{
    Frame_14312A7E0_1 tFrame1;
    tFrame1.tLocal1.p10 = &pArg1->n38;
    sub_000000014312C1A0(tFrame1.tLocal1.p10, &tFrame1.tLocal1);
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_reflection_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014312B290(&tFrame1.tLocal1, 0), "pprSystem != nullptr");
    if (sub_0000000142CC2270((Object_142CC2270*)sub_0000000142CA89A0(&tFrame1.tLocal1)))
    {
        sub_0000000142C99E50((Object_142C99E50*)(&tFrame1.tLocal2));
        tFrame1.tLocal2.p00 = pArg3->pBE0;
        tFrame1.tLocal2.n60 = 0;
        tFrame1.tLocal2.n61 = 0;
        sub_00000001430E0560((Object_1430E0560_2*)(&tFrame1.tLocal2), (Object_1430E0560*)pArg1->p28, (Object_1430E0560_1*)pArg1->p30);
        tFrame1.tLocal1.p18 = sub_0000000142B63A00();
        sub_0000000142B72160((ShaderManager*)tFrame1.tLocal1.p18, &tFrame1.tLocal3, (void*)"fullscreen_v", (void*)"ppr_reflection_p");
        sub_000000014312BC70(&pArg1->n10, sub_000000014312B880(&tFrame1.tLocal4, (void*)"PPR Reflection", pArg1->p28, &pArg1->n08));
        ((SharedRef_1407E4300*)(&tFrame1.tLocal4))->SharedRef_1407E4300::~SharedRef_1407E4300();
        tFrame1.tLocal1.p30 = sub_000000014312BD50(&pArg1->n10);
        tFrame1.tLocal1.p20 = &tFrame1.tLocal5;
        tFrame1.tLocal1.p28 = sub_0000000142B6DD10(tFrame1.tLocal1.p20, &tFrame1.tLocal3);
        tFrame1.tLocal1.p40 = sub_00000001430DFE60((Object_1430DFE60_1*)tFrame1.tLocal1.p30, (Object_1430DFE60*)(&tFrame1.tLocal2), tFrame1.tLocal1.p28);
        tFrame1.tLocal6.p00 = ((Object_14312A7E0_8*)sub_0000000142CC8F90(pArg1->p20))->p00;
        tFrame1.tLocal8 = *(Object_14312A7E0_9*)sub_0000000142C86C30(&tFrame1.tLocal7, &tFrame1.tLocal6, (char*)(&tFrame1.tLocal6) + 8);
        tFrame1.tLocal9 = tFrame1.tLocal8;
        tFrame1.tLocal1.p38 = pArg2->p10;
        tFrame1.tLocal10 = tFrame1.tLocal9;
        tFrame1.tLocal1.p50 = sub_00000001430DF820((Object_1430DF820_1*)tFrame1.tLocal1.p40, (Object_1430DF820**)tFrame1.tLocal1.p38, 10, &pArg3->n260, &tFrame1.tLocal10);
        tFrame1.tLocal11.p00 = sub_000000014312C010((Object_14312C010*)sub_0000000142CA89A0(&tFrame1.tLocal1));
        tFrame1.tLocal13 = *(Object_14312A7E0_9*)sub_000000014312BB00(&tFrame1.tLocal12, &tFrame1.tLocal11, (char*)(&tFrame1.tLocal11) + 8);
        tFrame1.tLocal14 = tFrame1.tLocal13;
        tFrame1.tLocal1.p48 = pArg2->p10;
        tFrame1.tLocal15 = tFrame1.tLocal14;
        tFrame1.tLocal1.p58 = sub_00000001430DFB20((Object_1430DFB20_1*)tFrame1.tLocal1.p50, (Object_1430DFB20**)tFrame1.tLocal1.p48, 18, &pArg3->n688, &tFrame1.tLocal15);
        char aLocal17[40];
        sub_000000014312B140(aLocal17, ((Object_14312A7E0_20*)sub_000000014312BA80(&tFrame1.tLocal16, pArg1))->p00);
        sub_00000001430E0240((Object_1430E0240*)tFrame1.tLocal1.p58, aLocal17);
        sub_0000000142C9C970(aLocal17);
        ((SharedRef_1407E4300_142B6E9B0*)(&tFrame1.tLocal3))->SharedRef_1407E4300_142B6E9B0::~SharedRef_1407E4300_142B6E9B0();
    }
    sub_0000000142C9CF20(&tFrame1.tLocal1);
}
