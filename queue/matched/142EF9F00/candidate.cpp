// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EFB800;
struct Object_142EFB850;
struct Object_142EFC130;
struct Object_142EFDD10;
struct Object_142EFDD10_3;
struct sub_0000000142E707A0_Record;
struct Object_142EF9F00;
struct Object_142EF9F00_1;
struct Object_142EF9F00_2;
struct Object_142EF9F00_3;
struct Object_142EF9F00_4;
struct Object_142EF9F00_5;
struct Object_142EF9F00_6;
struct Object_142EF9F00_7;
struct Object_142EF9F00_8;
struct Object_142EF9F00_9;
struct Object_142EF9F00_10;
struct Object_142EF9F00_11;
struct Object_142EF9F00_12;
struct Object_142EF9F00_13;
struct Object_142EF9F00_14;
struct Object_142EF9F00_15;
struct Object_142EF9F00_16;
struct Object_142EF9F00_17;
struct Object_142EF9F00_18;
struct Object_142EF9F00_19;
struct Object_142EF9F00_20;
struct Object_142EF9F00_21;
struct Object_142EF9F00_22;
struct Object_142EF9F00_23;
struct Object_142EF9F00_24;
struct Object_142EF9F00_25;
struct Object_142EF9F00_26;
struct Object_142EF9F00_27;
struct Object_142EF9F00_28;
struct Object_142EF9F00_29;
struct Object_142EF9F00_30;
struct Object_142EF9F00_31;
struct Object_142EF9F00
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
};
struct Object_142EF9F00_1
{
    char _unk0x00[0x340];
    unsigned int n340;                  // 0x340
    unsigned int n344;                  // 0x344
};
struct Object_142EF9F00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_142EF9F00_3
{
    char _unk0x00[0x200];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x1B7];
    float f3B8;                         // 0x3B8
    char _unk0x3BC[0x1];
    unsigned char n3BD;                 // 0x3BD
};
struct Object_142EF9F00_4
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142EF9F00_5
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142EF9F00_6
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    char _unk0x0C[0x1C];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_142EF9F00_7
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                  // 0xC0
};
struct Object_142EF9F00_8
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_9
{
    long long _unk0x00[1];
};
struct Object_142EF9F00_10
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142EF9F00_11
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_12
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x1C];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    char _unk0x40[0x18];
    unsigned char n58;                  // 0x58
};
struct Object_142EF9F00_13
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
};
struct Object_142EF9F00_14
{
    unsigned char n00;                  // 0x00
};
struct Object_142EF9F00_15
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142EF9F00_16
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142EF9F00_17
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_18
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                  // 0x38
};
struct Object_142EF9F00_19
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_20
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_21
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_22
{
    void* p00;                          // 0x00
};
struct Object_142EF9F00_23
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_24
{
    long long _unk0x00[2];
};
struct Object_142EF9F00_25
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_26
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_27
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_28
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_29
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_30
{
    void* _unk0x00[2];
};
struct Object_142EF9F00_31
{
    void* _unk0x00[2];
};

void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
float sub_00000001405352B0(void*);   // 0x00000001405352B0
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500
void* sub_0000000142EFB800(Object_142EFB800*, void*, void*);   // 0x0000000142EFB800
float sub_0000000142EFBC40(int*, int*, float, void*);   // 0x0000000142EFBC40
float sub_0000000142EFBCD0(void*, void*, float, void*);   // 0x0000000142EFBCD0
float sub_0000000142EFBD60(void*, void*, float, void*);   // 0x0000000142EFBD60
float sub_0000000142EFBDF0(void*, void*, float, void*);   // 0x0000000142EFBDF0
float sub_0000000142EFBE80(void*, void*, float, void*);   // 0x0000000142EFBE80
void sub_0000000142EFBF50(void*);   // 0x0000000142EFBF50
void* sub_0000000142EFC130(Object_142EFC130*, void*, void*);   // 0x0000000142EFC130
void* sub_0000000142EFC1A0(void*, void*);   // 0x0000000142EFC1A0
void* sub_0000000142EFC1E0(void*, void*);   // 0x0000000142EFC1E0
void* sub_0000000142EFC3E0(Object_142EFB850*, Object_142EFB850*, unsigned char);   // 0x0000000142EFC3E0
void* sub_0000000142EFC4E0(void*, void*);   // 0x0000000142EFC4E0
void* sub_0000000142EFC550(void*, void*);   // 0x0000000142EFC550
void* sub_0000000142EFC580(void*, void*);   // 0x0000000142EFC580
void sub_0000000142EFC5F0(void*, void*, void*);   // 0x0000000142EFC5F0
void* sub_0000000142EFC670(void*, void*);   // 0x0000000142EFC670
void* sub_0000000142EFC6E0(void*, void*);   // 0x0000000142EFC6E0
void* sub_0000000142EFC750(void*, void*);   // 0x0000000142EFC750
void sub_0000000142EFD5F0(void*, void*);   // 0x0000000142EFD5F0
void sub_0000000142EFDD10(Object_142EFDD10_3*, Object_142EF9F00_24, Object_142EFDD10*);   // 0x0000000142EFDD10
// iblis: differs a struct is passed by value
void* sub_0000000142EFF1B0(void*);   // 0x0000000142EFF1B0
void* sub_0000000142EFF1D0(void*);   // 0x0000000142EFF1D0
void* sub_0000000142EFF210(void*);   // 0x0000000142EFF210
void* sub_0000000142EFF230(void*);   // 0x0000000142EFF230
bool sub_0000000142EFF410(void*);   // 0x0000000142EFF410
void* sub_0000000142EFF470(void*);   // 0x0000000142EFF470
void* sub_0000000142EFF4A0(void*);   // 0x0000000142EFF4A0
void sub_0000000142EFF4F0(void*, void*, void*);   // 0x0000000142EFF4F0
extern "C" float expf(float);

// 0x0000000142EF9F00
void sub_0000000142EF9F00(Object_142EF9F00_3* pArg1, unsigned int nArg2)
{
    Object_142EF9F00_1* pLocal1 = (Object_142EF9F00_1*)sub_0000000142B782F0();
#line 592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 3, "frameIndex >= 0 && frameIndex < pmMaxFrameCount");
    Object_142EF9F00_7* pLocal2 = (Object_142EF9F00_7*)(&((Object_142EF9F00*)pLocal1)[pLocal1->n340].nA0);
    void* pLocal3 = &((Object_142EF9F00_2*)pArg1)[nArg2].n08;
    void* pLocal4 = &pArg1->n200;
    Object_142EF9F00_4* pLocal5 = (Object_142EF9F00_4*)sub_0000000142EFF1B0(pLocal4);
    void* pLocal6 = sub_0000000142EFF470(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_142EF9F00_4*)(&pLocal5->nD0))
    {
        Object_142EF9F00_5* pLocal7 = (Object_142EF9F00_5*)pLocal5;
        sub_0000000140998CE0(&pLocal7->n38);
    }
    if (!sub_0000000142EFF410(pLocal3))
    {
        void* pLocal8 = (void*)(long long)(((Object_142EF9F00_6*)sub_0000000142EE6500(pLocal3, 0))->f08 * 1000000.0f);
        void* pLocal9;
        *(Object_142EF9F00_9*)&pLocal2->p80 = *(Object_142EF9F00_9*)&((Object_142EF9F00_8*)sub_0000000140343210(&pLocal9, &pLocal8, 0))->p00;
        void* pLocal10 = (void*)(long long)(((Object_142EF9F00_6*)sub_0000000142EE6500(pLocal3, (void*)1))->f08 * 1000000.0f);
        void* pLocal11;
        *(Object_142EF9F00_9*)&pLocal2->p88 = *(Object_142EF9F00_9*)&((Object_142EF9F00_8*)sub_0000000140343210(&pLocal11, &pLocal10, 0))->p00;
    }
    int nLocal12 = 0;
    void* pLocal13 = pLocal3;
    Object_142EF9F00_10* pLocal14 = (Object_142EF9F00_10*)sub_0000000142EFF1D0(pLocal13);
    void* pLocal15 = sub_0000000142EFF4A0(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_142EF9F00_10*)(&pLocal14->nD0))
    {
        Object_142EF9F00_12* pLocal16 = (Object_142EF9F00_12*)pLocal14;
        void* pLocal18;
        void* pLocal17 = ((Object_142EF9F00_11*)sub_0000000142EFC550(&pLocal18, pLocal16))->p00;
        void* pLocal19 = pLocal17;
        void* pLocal20 = sub_0000000142EFF470(&pArg1->n200);
        void* pLocal21 = sub_0000000142EFF1B0(&pArg1->n200);
        Object_142EF9F00_13* pLocal22 = (Object_142EF9F00_13*)sub_0000000142EFC130((Object_142EFC130*)pLocal21, pLocal20, pLocal19);
        if (!pLocal16->p30 && pLocal16->f08 == 0.0f)
        {
            continue;
        }
        if (pLocal22 == sub_0000000142EFF470(&pArg1->n200))
        {
            sub_0000000142EFBF50(&pArg1->n200);
            pLocal22 = (Object_142EF9F00_13*)((char*)sub_0000000142EFF470(&pArg1->n200) - 208);
            pLocal22->p18 = pLocal16->p28;
            pLocal22->p20 = pLocal16->p38;
            pLocal22->p28 = pLocal16->n04 >= 0 ? ((Object_142EF9F00_6*)sub_0000000142EE6500(pLocal3, (void*)(long long)pLocal16->n04))->p28 : 0;
            pLocal22->p30 = pLocal16->n04 >= 0 ? ((Object_142EF9F00_6*)sub_0000000142EE6500(pLocal3, (void*)(long long)pLocal16->n04))->p38 : 0;
            sub_0000000142EFD5F0(&pLocal22->n58, &pLocal16->n58);
        }
        void* pLocal23 = &pLocal22->n38;
        sub_0000000140DAA4F0(pLocal23, &nLocal12);
        ++nLocal12;
    }
    Object_142EF9F00_14 tLocal27 = {};
    void* pLocal24 = &pArg1->n200;
    void* pLocal25 = sub_0000000142EFF470(&pArg1->n200);
    unsigned char nLocal26 = tLocal27.n00;
    unsigned char nLocal28 = nLocal26;
    void* pLocal29 = sub_0000000142EFF470(&pArg1->n200);
    void* pLocal30 = sub_0000000142EFF1B0(&pArg1->n200);
    void* pLocal31 = sub_0000000142EFC3E0((Object_142EFB850*)pLocal30, (Object_142EFB850*)pLocal29, nLocal28);
    sub_0000000142EFF4F0(pLocal24, pLocal31, pLocal25);
    Object_142EF9F00_15* pLocal32 = (Object_142EF9F00_15*)(&((Object_142EF9F00*)pLocal1)[pLocal1->n344].nA0);
    int nLocal33;
    sub_0000000142EFB800((Object_142EFB800*)(&nLocal33), &pLocal32->n30, 0);
    float fLocal34 = 1.0f - expf(-sub_00000001405352B0(&nLocal33) / pArg1->f3B8);
    void* pLocal35 = &pArg1->n200;
    Object_142EF9F00_16* pLocal36 = (Object_142EF9F00_16*)sub_0000000142EFF1B0(pLocal35);
    void* pLocal37 = sub_0000000142EFF470(pLocal35);
    for (; pLocal36 != pLocal37; pLocal36 = (Object_142EF9F00_16*)(&pLocal36->nD0))
    {
        Object_142EF9F00_18* pLocal38 = (Object_142EF9F00_18*)pLocal36;
        void* pLocal40;
        void* pLocal39 = ((Object_142EF9F00_17*)sub_0000000142EFC580(&pLocal40, pLocal3))->p00;
        void* pLocal41 = pLocal39;
        void* pLocal42 = sub_0000000142EFF230(&pLocal38->n38);
        void* pLocal43 = sub_0000000142EFF210(&pLocal38->n38);
        float fLocal44 = sub_0000000142EFBCD0(pLocal43, pLocal42, 0.0f, pLocal41);
        float fLocal45 = pLocal38->f00;
        pLocal38->f00 = sub_000000014057FE60(fLocal45, fLocal44, fLocal34);
        void* pLocal47;
        void* pLocal46 = ((Object_142EF9F00_19*)sub_0000000142EFC6E0(&pLocal47, pLocal3))->p00;
        void* pLocal48 = pLocal46;
        void* pLocal49 = sub_0000000142EFF230(&pLocal38->n38);
        void* pLocal50 = sub_0000000142EFF210(&pLocal38->n38);
        float fLocal51 = sub_0000000142EFBDF0(pLocal50, pLocal49, 0.0f, pLocal48);
        float fLocal52 = pLocal38->f04;
        pLocal38->f04 = sub_000000014057FE60(fLocal52, fLocal51, fLocal34);
        void* pLocal54;
        void* pLocal53 = ((Object_142EF9F00_20*)sub_0000000142EFC4E0(&pLocal54, pLocal3))->p00;
        void* pLocal55 = pLocal53;
        void* pLocal56 = sub_0000000142EFF230(&pLocal38->n38);
        void* pLocal57 = sub_0000000142EFF210(&pLocal38->n38);
        float fLocal58 = sub_0000000142EFBC40((int*)pLocal57, (int*)pLocal56, 0.0f, pLocal55);
        float fLocal59 = pLocal38->f08;
        pLocal38->f08 = sub_000000014057FE60(fLocal59, fLocal58, fLocal34);
        void* pLocal61;
        void* pLocal60 = ((Object_142EF9F00_21*)sub_0000000142EFC670(&pLocal61, pLocal3))->p00;
        void* pLocal62 = pLocal60;
        void* pLocal63 = sub_0000000142EFF230(&pLocal38->n38);
        void* pLocal64 = sub_0000000142EFF210(&pLocal38->n38);
        float fLocal65 = sub_0000000142EFBD60(pLocal64, pLocal63, 0.0f, pLocal62);
        float fLocal66 = pLocal38->f0C;
        pLocal38->f0C = sub_000000014057FE60(fLocal66, fLocal65, fLocal34);
        if (pArg1->n3BD)
        {
            void* pLocal68;
            void* pLocal67 = ((Object_142EF9F00_22*)sub_0000000142EFC750(&pLocal68, pLocal3))->p00;
            void* pLocal69 = pLocal67;
            void* pLocal70 = sub_0000000142EFF230(&pLocal38->n38);
            void* pLocal71 = sub_0000000142EFF210(&pLocal38->n38);
            float fLocal72 = sub_0000000142EFBE80(pLocal71, pLocal70, 0.0f, pLocal69);
            float fLocal73 = (float)(unsigned long long)pLocal38->p10;
            pLocal38->p10 = (void*)(unsigned long long)sub_000000014057FE60(fLocal73, fLocal72, fLocal34);
        }
    }
    Object_142EF9F00_23 tLocal74;
    sub_0000000142EFC5F0(&tLocal74, pArg1, pLocal3);
    void* pLocal75 = (void*)"Frame";
    Object_142EF9F00_25 tLocal76;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1A0(&tLocal76, &pLocal75), (Object_142EFDD10*)(&pLocal2->n90));
    void* pLocal77 = (void*)"Frame/Shadows";
    Object_142EF9F00_26 tLocal78;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1A0(&tLocal78, &pLocal77), (Object_142EFDD10*)(&pLocal2->n98));
    void* pLocal79 = (void*)"Frame/Forward";
    Object_142EF9F00_27 tLocal80;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1A0(&tLocal80, &pLocal79), (Object_142EFDD10*)(&pLocal2->nA0));
    void* pLocal81 = (void*)"Frame/Transparent";
    Object_142EF9F00_28 tLocal82;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1A0(&tLocal82, &pLocal81), (Object_142EFDD10*)(&pLocal2->nA8));
    void* pLocal83 = (void*)"Frame/Postprocess";
    Object_142EF9F00_29 tLocal84;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1A0(&tLocal84, &pLocal83), (Object_142EFDD10*)(&pLocal2->nB0));
    void* pLocal85 = (void*)"Frame/UI";
    Object_142EF9F00_30 tLocal86;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1A0(&tLocal86, &pLocal85), (Object_142EFDD10*)(&pLocal2->nB8));
    void* aLocal88[] = { (void*)"Frame/Forward/Models/Vfx", (void*)"Frame/Transparent/Models/Vfx", (void*)"Frame/Transparent/Billboards/Vfx", (void*)"Frame/Additive/Billboards/Vfx" };
    Object_142EF9F00_31 tLocal87;
    sub_0000000142EFDD10((Object_142EFDD10_3*)(&tLocal74), *(Object_142EF9F00_24*)sub_0000000142EFC1E0(&tLocal87, aLocal88), (Object_142EFDD10*)(&pLocal2->nC0));
}
