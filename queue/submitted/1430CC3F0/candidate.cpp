// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141024C50;
struct Object_1430CB940_1;
struct Object_1430CC3F0;
struct Object_1430CC3F0_1;
struct Object_1430CC3F0_2;
struct Object_1430CC3F0_3;
struct Object_1430CC3F0_4;
struct Object_1430CC3F0_5;
struct Object_1430CC3F0_6;
struct Object_1430CC3F0_7;
struct Object_1430CC3F0_8;
struct Object_1430CC3F0_9;
struct Object_1430D0410;
struct Object_1430D0490;
struct Object_1430D04D0;
struct sub_0000000142EF6520_Object;
struct Object_1430CC3F0_9
{
    char _unk0x00[0x10];
};
struct Object_1430CC3F0_8
{
    char _unk0x00[0x10];
};
struct Object_1430CC3F0_7
{
    char _unk0x00[0x1F0];
};
struct Object_1430CC3F0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32(void*, int, int, int, void*);
};
struct Object_1430CC3F0_5
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
    char _unk0x10[0x18];
    void* ap28[1];                          // 0x28
};
struct Object_1430CC3F0_4
{
    char _unk0x00[0x10];
};
struct Object_1430CC3F0_3
{
    char _unk0x00[0x10];
};
struct Object_1430CC3F0_2
{
    char _unk0x00[0x1F0];
};
struct Object_1430CC3F0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_1430CC3F0
{
    char _unk0x00[0x18];
};
struct Object_141024C50
{
    char _unk0x00[0x10];
};
struct Object_1430CB940_1
{
    Object_1430CC3F0* p00;                  // 0x00
    char _unk0x08[0x60];
    void* p68;                              // 0x68
    char _unk0x70[0x20];
    sub_0000000142EF6520_Object** p90;      // 0x90
};
struct Object_1430D0410
{
    char _unk0x00[0x10];
    Object_1430CC3F0_6* p10;                // 0x10
    char _unk0x18[0xF08];
    unsigned char nF20;                     // 0xF20
    char _unk0xF21[0x3A7];
    unsigned char n12C8;                    // 0x12C8
    char _unk0x12C9[0x3A7];
    unsigned char n1670;                    // 0x1670
    char _unk0x1671[0x1BF];
    unsigned char n1830;                    // 0x1830
    char _unk0x1831[0x1E7];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0xBD7];
    unsigned char n25F0;                    // 0x25F0
    char _unk0x25F1[0x7];
    unsigned char n25F8;                    // 0x25F8
    char _unk0x25F9[0x7];
    unsigned char n2600;                    // 0x2600
    char _unk0x2601[0x7];
    unsigned char n2608;                    // 0x2608
    char _unk0x2609[0x77];
    void* ap2680[1];                        // 0x2680
    char _unk0x2688[0x110];
    Object_1430CC3F0_5* p2798;              // 0x2798
};

extern char g_0000000147CB7E54[];   // 0x0000000147CB7E54
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_0000000142EE3AF0(void*, void*);   // 0x0000000142EE3AF0
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
void* sub_0000000142F9EF40(void*, void*);   // 0x0000000142F9EF40
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_00000001430CAEC0(void*, void*, void*, int);   // 0x00000001430CAEC0
void sub_00000001430CB940(void*, Object_1430CB940_1*, void*);   // 0x00000001430CB940
void* sub_00000001430CFAD0(void*, void*);   // 0x00000001430CFAD0
void sub_00000001430CFBE0(void*);   // 0x00000001430CFBE0
bool sub_00000001430D0410(Object_1430D0410*);   // 0x00000001430D0410
bool sub_00000001430D0490(Object_1430D0490*);   // 0x00000001430D0490
bool sub_00000001430D04D0(Object_1430D04D0*);   // 0x00000001430D04D0

// 0x00000001430CC3F0
void sub_00000001430CC3F0(Object_1430D0410* pArg1, Object_1430CC3F0_1* pArg2, Object_1430CB940_1* pArg3, unsigned char nArg4)
{
    void* pLocal1 = !pArg3->p68 ? *(void**)sub_0000000142CC8F90(&pArg1->n1A18) : pArg3->p68;
    sub_0000000142EF6520_Object** pLocal2 = pArg3->p90;
    sub_0000000142EF6520_Object* pLocal3 = *pLocal2;
    sub_0000000142E76B10(pLocal3, &pArg3->p00[1]);
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\assao.cpp"
    D2_ASSERT_TEXT(!nArg4 || sub_00000001430D0410(pArg1), "EnableAdaptive()");
    int nLocal4 = 4;
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (!sub_00000001430D04D0((Object_1430D04D0*)pArg1) && (nLocal5 == 1 || nLocal5 == 2))
            continue;
        void* pLocal6;
        sub_00000001430CFAD0(&pLocal6, pLocal3);
        sub_0000000142EF4E30(pLocal3, -1, (char const*)"Generate Target");
        int nLocal7 = pArg2->n24;
        nLocal7 = *(int*)sub_0000000140618580(&nLocal7, g_0000000147CB7E54);
        if (sub_00000001430D0410(pArg1))
        {
            if (nArg4)
                nLocal7 = 0;
            else
            {
                int nLocal8 = 1;
                nLocal7 = *(int*)bcMax(&nLocal8, &nLocal7);
            }
        }
        else if (!sub_00000001430D0490((Object_1430D0490*)pArg1))
        {
            int nLocal9 = 1;
            nLocal7 = *(int*)sub_0000000140618580(&nLocal9, &pArg2->n24);
        }
        sub_00000001430CAEC0(pArg1, pArg2, pArg3, nLocal5);
        void* pLocal10 = &pArg1->nF20;
        void* pLocal11 = &pArg1->n12C8;
        unsigned int nLocal12 = 0;
        void* pLocal13;
        if (nLocal7 == 0)
        {
            void* pLocal14 = &pArg1->n1670;
            sub_00000001430C1AF0(pLocal14, pLocal2, 9);
            void* pLocal15 = &pArg1->n1830;
            pLocal13 = *(void**)sub_0000000142F9EF40(pLocal15, (void*)(long long)nLocal5);
        }
        else
        {
            sub_00000001430C1AF0(pLocal10, pLocal2, 9);
            pLocal13 = *(void**)sub_0000000142CC6010(pLocal10);
        }
        Object_1430CC3F0_2 tLocal16;
        sub_000000014101D2E0(&tLocal16);
        Object_1430CC3F0_3 tLocal17;
        void* pLocal18 = sub_0000000141023EC0(&tLocal16, &tLocal17, pLocal13);
        Object_1430CC3F0_4 tLocal19;
        sub_0000000141025160(pLocal18, &tLocal19);
        sub_0000000142EF64C0(pLocal3, &tLocal16);
        if (sub_00000001430D0410(pArg1) && !nArg4)
        {
            void** pLocal20 = &pArg1->p2798->ap28[nLocal5];
            sub_0000000142EF6690(pLocal3, 16, *pLocal20);
        }
        void* pLocal21 = pArg1->p2798->ap08[nLocal5];
        pArg1->p10->Slot32(pLocal21, 0, 1, 1, &pLocal1);
        sub_0000000142EF6690(pLocal3, 10, pLocal21);
        void* pLocal22 = nArg4 ? &pArg1->n25F8 : &pArg1->n25F0;
        sub_00000001430CB940(pArg1, pArg3, pLocal22);
        sub_0000000142EF6520(pLocal3);
        if (nLocal7 == 0)
        {
            void* pLocal23 = &pArg1->n1670;
            sub_00000001430C1AF0(pLocal23, pLocal2, 1);
        }
        else
            sub_00000001430C1AF0(pLocal10, pLocal2, 1);
        if (nLocal7 > 0)
        {
            void* pLocal24;
            sub_00000001430CFAD0(&pLocal24, pLocal3);
            sub_0000000142EF4E30(pLocal3, -1, (char const*)"Blur");
            int nLocal25 = nLocal7 - 2;
            int nLocal26 = 0;
            int nLocal27 = *(int*)bcMax(&nLocal26, &nLocal25);
            for (int nLocal28 = 0; nLocal28 < nLocal7; ++nLocal28)
            {
                void* pLocal29 = *(void**)sub_0000000142CC6010(pLocal11);
                if (nLocal28 == nLocal7 - 1)
                {
                    void* pLocal30 = &pArg1->n1830;
                    pLocal29 = *(void**)sub_0000000142F9EF40(pLocal30, (void*)(long long)nLocal5);
                    void* pLocal31 = &pArg1->n1670;
                    sub_00000001430C1AF0(pLocal31, pLocal2, 9);
                }
                else
                    sub_00000001430C1AF0(pLocal11, pLocal2, 9);
                Object_1430CC3F0_7 tLocal32;
                sub_000000014101D2E0(&tLocal32);
                Object_1430CC3F0_8 tLocal33;
                Object_141024C50* pLocal34 = (Object_141024C50*)sub_0000000141023EC0(&tLocal32, &tLocal33, pLocal29);
                Object_141024C50 tLocal35;
                void* pLocal36 = sub_0000000141024C50(pLocal34, &tLocal35);
                Object_1430CC3F0_9 tLocal37;
                sub_0000000141025160(pLocal36, &tLocal37);
                sub_0000000142EF64C0(pLocal3, &tLocal32);
                sub_0000000142EF6690(pLocal3, 10, pArg1->ap2680[(unsigned long long)nLocal12]);
                if (sub_00000001430D0490((Object_1430D0490*)pArg1))
                {
                    if (nLocal27 > 0)
                    {
                        sub_00000001430CB940(pArg1, pArg3, &pArg1->n2608);
                        --nLocal27;
                    }
                    else
                        sub_00000001430CB940(pArg1, pArg3, &pArg1->n2600);
                }
                else
                    sub_00000001430CB940(pArg1, pArg3, &pArg1->n2600);
                sub_0000000142EF6520(pLocal3);
                if (nLocal28 == nLocal7 - 1)
                {
                    void* pLocal38 = &pArg1->n1670;
                    sub_00000001430C1AF0(pLocal38, pLocal2, 1);
                }
                else
                    sub_00000001430C1AF0(pLocal11, pLocal2, 1);
                sub_0000000142EE3AF0(&pLocal10, &pLocal11);
                nLocal12 ^= 1;
            }
            sub_00000001430CFBE0(&pLocal24);
        }
        sub_00000001430CFBE0(&pLocal6);
    }
}
