// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141024C50;
struct Object_1430C57B0;
struct Object_1430C57B0_1;
struct Object_1430C57B0_10;
struct Object_1430C57B0_11;
struct Object_1430C57B0_12;
struct Object_1430C57B0_13;
struct Object_1430C57B0_14;
struct Object_1430C57B0_15;
struct Object_1430C57B0_16;
struct Object_1430C57B0_17;
struct Object_1430C57B0_2;
struct Object_1430C57B0_3;
struct Object_1430C57B0_4;
struct Object_1430C57B0_5;
struct Object_1430C57B0_6;
struct Object_1430C57B0_7;
struct Object_1430C57B0_8;
struct Object_1430C57B0_9;
struct Object_1430CB940_1;
struct Object_1430CC3F0_1;
struct Object_1430CCC10_2;
struct Object_1430D0410;
struct Object_1430D04D0;
struct Object_1430D0510;
struct sub_0000000142E707A0_Record;
struct sub_0000000142EF6520_Object;
struct Object_1430C57B0_17
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_16
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_15
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_14
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_13
{
    char _unk0x00[0x1F0];
};
struct Object_1430C57B0_12
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_11
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_10
{
    char _unk0x00[0x1F0];
};
struct Object_1430C57B0_9
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1430C57B0_8
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_7
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_6
{
    char _unk0x00[0x1F0];
};
struct Object_1430C57B0_5
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_4
{
    void* _unk0x00[2];
};
struct Object_1430C57B0_3
{
    char _unk0x00[0x1F0];
};
struct Object_1430C57B0_2
{
    char _unk0x00[0x18];
};
struct Object_1430C57B0_1
{
    char _unk0x00[0x3A8];
};
struct Object_1430C57B0
{
    char _unk0x00[0x48];
};
struct Object_141024C50
{
    void* _unk0x00[2];
};
struct Object_1430CCC10_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1430CC3F0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_1430D0510
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*);
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned int n34;                       // 0x34
    char _unk0x38[0x28];
    void* p60;                              // 0x60
    char _unk0x68[0x18];
    Object_1430C57B0_1 at80[1];             // 0x80
    char _unk0x428[0xAF8];
    unsigned char nF20;                     // 0xF20
    char _unk0xF21[0x3A7];
    unsigned char n12C8;                    // 0x12C8
    char _unk0x12C9[0x3A7];
    unsigned char n1670;                    // 0x1670
    char _unk0x1671[0x1BF];
    unsigned char n1830;                    // 0x1830
    char _unk0x1831[0x1E7];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x3A7];
    unsigned char n1DC0;                    // 0x1DC0
    char _unk0x1DC1[0x3A7];
    unsigned char n2168;                    // 0x2168
    char _unk0x2169[0x4A7];
    unsigned char n2610;                    // 0x2610
    char _unk0x2611[0x7];
    unsigned char n2618;                    // 0x2618
    char _unk0x2619[0x7];
    unsigned char n2620;                    // 0x2620
    char _unk0x2621[0x7];
    unsigned char n2628;                    // 0x2628
    char _unk0x2629[0x7];
    void* p2630;                            // 0x2630
    char _unk0x2638[0x20];
    unsigned char n2658;                    // 0x2658
    char _unk0x2659[0x37];
    void* p2690;                            // 0x2690
    void* p2698;                            // 0x2698
    void* p26A0;                            // 0x26A0
    void* p26A8;                            // 0x26A8
    void* p26B0;                            // 0x26B0
    void* p26B8;                            // 0x26B8
    Object_1430C57B0 at26C0[1];             // 0x26C0
    char _unk0x2708[0x90];
    Object_1430C57B0* p2798;                // 0x2798
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                    // 0x340
};
struct Object_1430CB940_1
{
    Object_1430C57B0_2* p00;                // 0x00
    char _unk0x08[0x68];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    void* p80;                              // 0x80
    char _unk0x88[0x8];
    sub_0000000142EF6520_Object** p90;      // 0x90
};

float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142B6F8E0(void*);   // 0x0000000142B6F8E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF53F0(void*, void*);   // 0x0000000142EF53F0
void sub_0000000142EF5450(void*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF5820(void*, int, int, int);   // 0x0000000142EF5820
void sub_0000000142EF5D50(void*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
void* sub_0000000142F9EF40(void*, void*);   // 0x0000000142F9EF40
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_00000001430CAEC0(void*, void*, void*, int);   // 0x00000001430CAEC0
void sub_00000001430CB940(void*, Object_1430CB940_1*, void*);   // 0x00000001430CB940
void sub_00000001430CBA50(Object_1430D04D0*, void*, Object_1430CB940_1*);   // 0x00000001430CBA50
void sub_00000001430CC3F0(Object_1430D0410*, Object_1430CC3F0_1*, Object_1430CB940_1*, unsigned char);   // 0x00000001430CC3F0
void sub_00000001430CCC10(sub_0000000142EF6520_Object*, void*, Object_1430CCC10_2*);   // 0x00000001430CCC10
void* sub_00000001430CFAD0(void*, void*);   // 0x00000001430CFAD0
void sub_00000001430CFBE0(void*);   // 0x00000001430CFBE0
bool sub_00000001430D0410(Object_1430D0410*);   // 0x00000001430D0410
bool sub_00000001430D04D0(Object_1430D04D0*);   // 0x00000001430D04D0
bool sub_00000001430D0510(Object_1430D0510*);   // 0x00000001430D0510

// 0x00000001430C57B0
void sub_00000001430C57B0(Object_1430D0510* pArg1, Object_1430CC3F0_1* pArg2, Object_1430CB940_1* pArg3)
{
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\assao.cpp"
    D2_ASSERT_TEXT(pArg2->n1C >= 0 && pArg2->n1C <= 5, "settings.QualityLevel >= ASSAO_Quality::Off && settings.QualityLevel <= ASSAO_Quality::Highest");
    pArg1->Slot6(pArg2, pArg3);
    if (!sub_00000001430D0510(pArg1))
        return;
    pArg1->n34 = sub_0000000142B782F0()->nIndex;
    pArg1->p2798 = &pArg1->at26C0[(unsigned long long)pArg1->n34];
    sub_0000000142EF6520_Object** pLocal1 = pArg3->p90;
    sub_0000000142EF6520_Object* pLocal2 = *pLocal1;
    sub_00000001430CAEC0(pArg1, pArg2, pArg3, 0);
    if (pArg1->n30)
    {
        void* pLocal3;
        sub_00000001430CFAD0(&pLocal3, pLocal2);
        sub_0000000142EF4E30(pLocal2, -1, (char const*)"Clear");
        Object_1430C57B0_1* pLocal4 = &pArg1->at80[0];
        sub_00000001430C1AF0(pLocal4, pLocal1, 9);
        if (sub_00000001430D04D0((Object_1430D04D0*)pArg1))
        {
            Object_1430C57B0_1* pLocal5 = &pArg1->at80[1];
            sub_00000001430C1AF0(pLocal5, pLocal1, 9);
            Object_1430C57B0_1* pLocal6 = &pArg1->at80[2];
            sub_00000001430C1AF0(pLocal6, pLocal1, 9);
        }
        Object_1430C57B0_1* pLocal7 = &pArg1->at80[3];
        sub_00000001430C1AF0(pLocal7, pLocal1, 9);
        void* pLocal8 = &pArg1->nF20;
        sub_00000001430C1AF0(pLocal8, pLocal1, 9);
        void* pLocal9 = &pArg1->n12C8;
        sub_00000001430C1AF0(pLocal9, pLocal1, 9);
        void* pLocal10 = &pArg1->n1670;
        sub_00000001430C1AF0(pLocal10, pLocal1, 9);
        if (sub_00000001430D0410((Object_1430D0410*)pArg1))
        {
            void* pLocal11 = &pArg1->n1DC0;
            sub_00000001430C1AF0(pLocal11, pLocal1, 9);
            void* pLocal12 = &pArg1->n2168;
            sub_00000001430C1AF0(pLocal12, pLocal1, 9);
        }
        Object_1430CCC10_2 tLocal13;
        tLocal13.f00 = 0.0f;
        tLocal13.f04 = 0.0f;
        tLocal13.f08 = 0.0f;
        tLocal13.f0C = 0.0f;
        Object_1430CCC10_2 tLocal14;
        tLocal14.f00 = 1.0f;
        tLocal14.f04 = 1.0f;
        tLocal14.f08 = 1.0f;
        tLocal14.f0C = 1.0f;
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->at80[0]), &tLocal13);
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->at80[3]), &tLocal13);
        if (sub_00000001430D04D0((Object_1430D04D0*)pArg1))
        {
            sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->at80[1]), &tLocal13);
            sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->at80[2]), &tLocal13);
        }
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->nF20), &tLocal14);
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->n12C8), &tLocal13);
        void* pLocal15 = &pArg1->n1830;
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142F9EF40(pLocal15, nullptr), &tLocal14);
        void* pLocal16 = &pArg1->n1830;
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142F9EF40(pLocal16, (void*)1), &tLocal14);
        void* pLocal17 = &pArg1->n1830;
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142F9EF40(pLocal17, (void*)2), &tLocal14);
        void* pLocal18 = &pArg1->n1830;
        sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142F9EF40(pLocal18, (void*)3), &tLocal14);
        if (sub_00000001430D0410((Object_1430D0410*)pArg1))
        {
            sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->n1DC0), &tLocal13);
            sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->n2168), &tLocal13);
        }
        if (*(void**)sub_0000000142CC6010(&pArg1->n1A18))
        {
            void* pLocal19 = &pArg1->n1A18;
            sub_00000001430C1AF0(pLocal19, pLocal1, 9);
            sub_00000001430CCC10(pLocal2, *(void**)sub_0000000142CC6010(&pArg1->n1A18), &tLocal13);
            void* pLocal20 = &pArg1->n1A18;
            sub_00000001430C1AF0(pLocal20, pLocal1, 8);
        }
        pArg1->n30 = 0;
        sub_00000001430CFBE0(&pLocal3);
    }
    sub_0000000142EF6690(pLocal2, 15, pArg1->p60);
    sub_00000001430CBA50((Object_1430D04D0*)pArg1, pArg2, pArg3);
    if (sub_00000001430D0410((Object_1430D0410*)pArg1))
    {
        void* pLocal21;
        sub_00000001430CFAD0(&pLocal21, pLocal2);
        sub_0000000142EF4E30(pLocal2, -1, (char const*)"Base Pass");
        sub_00000001430CC3F0((Object_1430D0410*)pArg1, pArg2, pArg3, 1);
        sub_00000001430CFBE0(&pLocal21);
        void* pLocal22;
        sub_00000001430CFAD0(&pLocal22, pLocal2);
        sub_0000000142EF4E30(pLocal2, -1, (char const*)"Importance Map");
        sub_0000000142E76B10(pLocal2, &pArg3->p00[2]);
        void* pLocal23 = &pArg1->n1DC0;
        sub_00000001430C1AF0(pLocal23, pLocal1, 9);
        Object_1430C57B0_3 tLocal24;
        sub_000000014101D2E0(&tLocal24);
        Object_1430C57B0_4 tLocal25;
        void* pLocal26 = sub_0000000141023EC0(&tLocal24, &tLocal25, *(void**)sub_0000000142CC6010(&pArg1->n1DC0));
        Object_1430C57B0_5 tLocal27;
        sub_0000000141025160(pLocal26, &tLocal27);
        sub_0000000142EF64C0(pLocal2, &tLocal24);
        sub_0000000142EF6690(pLocal2, 10, pArg1->p2690);
        sub_00000001430CB940(pArg1, pArg3, &pArg1->n2618);
        sub_0000000142EF6520(pLocal2);
        void* pLocal28 = &pArg1->n1DC0;
        sub_00000001430C1AF0(pLocal28, pLocal1, 1);
        void* pLocal29 = &pArg1->n2168;
        sub_00000001430C1AF0(pLocal29, pLocal1, 9);
        Object_1430C57B0_6 tLocal30;
        sub_000000014101D2E0(&tLocal30);
        Object_1430C57B0_7 tLocal31;
        void* pLocal32 = sub_0000000141023EC0(&tLocal30, &tLocal31, *(void**)sub_0000000142CC6010(&pArg1->n2168));
        Object_1430C57B0_8 tLocal33;
        sub_0000000141025160(pLocal32, &tLocal33);
        sub_0000000142EF64C0(pLocal2, &tLocal30);
        sub_0000000142EF6690(pLocal2, 10, pArg1->p2698);
        sub_00000001430CB940(pArg1, pArg3, &pArg1->n2620);
        sub_0000000142EF6520(pLocal2);
        void* pLocal34 = &pArg1->n2168;
        sub_00000001430C1AF0(pLocal34, pLocal1, 1);
        sub_0000000142EF5D50(pLocal2, pArg1->p2630, 5, 10);
        sub_0000000142EF53F0(pLocal2, ((Object_1430C57B0_9*)sub_0000000142B6F8E0(&pArg1->n2658))->p18);
        sub_0000000142EF5450(pLocal2, 11, pArg1->p26A8);
        sub_0000000142EF5820(pLocal2, 1, 1, 1);
        void* pLocal35 = &pArg1->n1DC0;
        sub_00000001430C1AF0(pLocal35, pLocal1, 9);
        Object_1430C57B0_10 tLocal36;
        sub_000000014101D2E0(&tLocal36);
        Object_1430C57B0_11 tLocal37;
        void* pLocal38 = sub_0000000141023EC0(&tLocal36, &tLocal37, *(void**)sub_0000000142CC6010(&pArg1->n1DC0));
        Object_1430C57B0_12 tLocal39;
        sub_0000000141025160(pLocal38, &tLocal39);
        sub_0000000142EF64C0(pLocal2, &tLocal36);
        sub_0000000142EF6690(pLocal2, 10, pArg1->p26A0);
        sub_0000000142EF6690(pLocal2, 18, pArg1->p26B0);
        sub_00000001430CB940(pArg1, pArg3, &pArg1->n2628);
        sub_0000000142EF6520(pLocal2);
        void* pLocal40 = &pArg1->n1DC0;
        sub_00000001430C1AF0(pLocal40, pLocal1, 1);
        sub_0000000142EF5D50(pLocal2, pArg1->p2630, 10, 5);
        sub_00000001430CFBE0(&pLocal22);
    }
    void* pLocal41;
    sub_00000001430CFAD0(&pLocal41, pLocal2);
    sub_0000000142EF4E30(pLocal2, -1, (char const*)"Generate");
    sub_00000001430CC3F0((Object_1430D0410*)pArg1, pArg2, pArg3, 0);
    sub_00000001430CFBE0(&pLocal41);
    void* pLocal42;
    sub_00000001430CFAD0(&pLocal42, pLocal2);
    sub_0000000142EF4E30(pLocal2, -1, (char const*)"Apply");
    void* pLocal43 = pArg3->p80;
    sub_00000001430C1AF0(pLocal43, pLocal1, 9);
    Object_1430C57B0_13 tLocal44;
    sub_000000014101D2E0(&tLocal44);
    Object_1430C57B0_14 tLocal45;
    Object_141024C50* pLocal46 = (Object_141024C50*)sub_0000000141023EC0(&tLocal44, &tLocal45, *(void**)sub_0000000142CC6010(pArg3->p70));
    Object_141024C50 tLocal47;
    void* pLocal48 = sub_0000000141024C50(pLocal46, &tLocal47);
    Object_1430C57B0_15 tLocal49;
    sub_0000000141025160(pLocal48, &tLocal49);
    Object_1430C57B0_16 tLocal50;
    Object_141024C50* pLocal51 = (Object_141024C50*)sub_0000000141023EC0(&tLocal44, &tLocal50, *(void**)sub_0000000142CC6010(pArg3->p80));
    Object_141024C50 tLocal52;
    void* pLocal53 = sub_0000000141024C50(pLocal51, &tLocal52);
    Object_1430C57B0_17 tLocal54;
    sub_0000000141025160(pLocal53, &tLocal54);
    sub_0000000142EF64C0(pLocal2, &tLocal44);
    sub_0000000142EF6690(pLocal2, 10, pArg1->p26B8);
    sub_0000000142E76B10(pLocal2, &pArg3->p00[0]);
    sub_00000001430CB940(pArg1, pArg3, &pArg1->n2610);
    sub_0000000142EF6520(pLocal2);
    sub_00000001430CFBE0(&pLocal42);
    pArg1->n34 = (pArg1->n34 + 1) % 3;
}
