// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140A6CA10;
struct Object_141390250;
struct Object_141391720;
struct Object_141391720_1;
struct Object_141399640;
struct Object_14139C750;
struct Object_14139C750_1;
struct Object_14139C750_10;
struct Object_14139C750_11;
struct Object_14139C750_12;
struct Object_14139C750_13;
struct Object_14139C750_14;
struct Object_14139C750_15;
struct Object_14139C750_2;
struct Object_14139C750_3;
struct Object_14139C750_4;
struct Object_14139C750_5;
struct Object_14139C750_6;
struct Object_14139C750_7;
struct Object_14139C750_8;
struct Object_14139C750_9;
struct Object_142E88210;
struct Object_142E88410;
struct Object_142E88580;
struct ROOM;
struct UNIT;
struct Object_14139C750_15
{
    void* _unk0x00[2];
};
struct Object_14139C750_14
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_14139C750_13
{
    void* _unk0x00[2];
};
struct Object_14139C750_12
{
    void* _unk0x00[2];
};
struct Object_14139C750_11
{
    void* _unk0x00[2];
};
struct Object_14139C750_10
{
    void* _unk0x00[2];
};
struct Object_14139C750_9
{
    char _unk0x00[0x10];
};
struct Object_14139C750_8
{
    void* _unk0x00[2];
};
struct Object_14139C750_7
{
    void* _unk0x00[2];
};
struct Object_14139C750_6
{
    void* _unk0x00[2];
};
struct Object_14139C750_5
{
    void* _unk0x00[2];
};
struct Object_14139C750_4
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};
struct Object_14139C750_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14139C750_2
{
    void* _unk0x00[2];
};
struct Object_14139C750_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_14139C750
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_141391720
{
    void* _unk0x00[2];
};
struct Object_141390250
{
    void* _unk0x00[3];
};
struct Object_141399640
{
    void* _unk0x00[3];
};
struct Object_141391720_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3F];
    int n94;                                // 0x94
};
struct D2ItemsTxt
{
    char _unk0x00[0x125];
    unsigned char n125;                     // 0x125
};

extern char g_000000014AA568C0[];   // 0x000000014AA568C0
int sub_000000014065B210(void*);   // 0x000000014065B210
int sub_000000014065B2B0(void*);   // 0x000000014065B2B0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_00000001409D32C0(void*);   // 0x00000001409D32C0
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_000000014114AE30(void*, void*, void*, int, void*);   // 0x000000014114AE30
void sub_0000000141150590(void*, void*, int, void*, void*, int, int, int, void*, void*);   // 0x0000000141150590
void sub_00000001411545C0(void*, void*, float);   // 0x00000001411545C0
void* sub_0000000141199A50(void*, void*, void*);   // 0x0000000141199A50
void* sub_000000014124E530(void*, int);   // 0x000000014124E530
void* sub_000000014128D130(void*, int);   // 0x000000014128D130
void* sub_000000014128D380(void*, int);   // 0x000000014128D380
void* sub_000000014128D940(void*, int);   // 0x000000014128D940
void* sub_000000014128DF90(void*, int);   // 0x000000014128DF90
void* sub_000000014128E2C0(void*, int);   // 0x000000014128E2C0
void* sub_000000014128E400(void*, int);   // 0x000000014128E400
void* sub_000000014129FBA0(void*, void*, void*, void*);   // 0x000000014129FBA0
void* sub_000000014129FDF0(void*, void*, void*);   // 0x000000014129FDF0
void* sub_00000001412A1610(void*, void*, void*, void*);   // 0x00000001412A1610
int sub_00000001413883A0(int);   // 0x00000001413883A0
void sub_0000000141390250(Object_141390250*, void*, void*);   // 0x0000000141390250
void sub_0000000141391720(Object_141391720*, void*, Object_141391720_1*, unsigned char);   // 0x0000000141391720
void sub_0000000141399640(Object_141399640*, void*, unsigned char);   // 0x0000000141399640
void* sub_00000001413D72C0(void*);   // 0x00000001413D72C0
void* sub_00000001413E4200(void*);   // 0x00000001413E4200
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
void sub_0000000142E88210(Object_142E88210*, int);   // 0x0000000142E88210
void sub_0000000142E88230(void*, int);   // 0x0000000142E88230
void sub_0000000142E88250(void*, void*, int);   // 0x0000000142E88250
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142E88410(Object_142E88410*, unsigned char);   // 0x0000000142E88410
void sub_0000000142E88430(void*, void*, int);   // 0x0000000142E88430
void sub_0000000142E88580(Object_142E88580*, unsigned char);   // 0x0000000142E88580
void sub_0000000142FD9D60(void*, unsigned char);   // 0x0000000142FD9D60

// 0x000000014139C750
void sub_000000014139C750(Object_14139C750_3* pArg1, int nArg2, Object_14139C750_1* pArg3, Object_14139C750* pArg4)
{
    UNIT* pLocal1 = pArg4->p08;
    void* pLocal2 = &pArg3->nC8;
    Object_14139C750_2 tLocal3;
    sub_00000001413ED410(pLocal2, &tLocal3);
#line 9064 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014067AF70(&tLocal3), "unit && instance");
    int nLocal4 = UnitGetType(pLocal1);
    int nLocal5 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x236B);
    unsigned int nLocal6 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal7 = nLocal4;
    int nLocal8 = nLocal5;
    unsigned int nLocal9 = nLocal6;
    if (nLocal4 == 0 || nLocal4 == 1)
        D2COMMON_11013_ConvertMode(pLocal1, &nLocal7, &nLocal8, &nLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x2374);
    if (nLocal4 == 0)
    {
        D2InventoryStrc* pLocal10 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x2379);
        void* pLocal11 = sub_0000000140A6CA10((Object_140A6CA10*)pLocal10);
        Object_141390250 tLocal12;
        sub_000000014129FBA0(&tLocal12, pArg1->p08, &pArg1->p00, &pLocal1);
        Object_141391720 tLocal13;
        sub_000000014129FDF0(&tLocal13, pArg1->p08, &pArg1->p00);
        void* pLocal14 = pArg1->p00;
        Object_141391720_1* pLocal15 = (Object_141391720_1*)sub_000000014128E400(pLocal14, nArg2);
        if (pLocal11)
        {
            if (pLocal15)
            {
                void* pLocal16;
                if ((pLocal16 = pArg1->p00, sub_0000000141409650(pLocal16, pLocal15->n94)))
                {
                    void* pLocal17 = pArg1->p00;
                    Object_142E88210* pLocal18 = (Object_142E88210*)sub_000000014128D380(pLocal17, pLocal15->n94);
                    if (pLocal18)
                    {
                        int nLocal19 = sub_00000001409D32C0(pLocal1);
                        sub_0000000142E88210(pLocal18, nLocal19 != 0 ? nLocal19 : sub_00000001413883A0(8));
                        Object_141391720_1* pLocal20 = pLocal15;
                        Object_14139C750_4* pLocal21 = (Object_14139C750_4*)(&pLocal15->n54);
                        sub_0000000142E88250(pLocal18, pLocal20, 0);
                        sub_0000000142E88410((Object_142E88410*)pLocal18, pLocal20->n50);
                        sub_0000000142E88430(pLocal18, pLocal21, 0);
                        sub_0000000142E88580((Object_142E88580*)pLocal18, pLocal21->n3C);
                        UNIT* pLocal22 = (UNIT*)sub_0000000140A6C8B0(pLocal10, 3);
                        int nLocal23 = 0;
                        if (pLocal22)
                        {
                            int nLocal24 = UnitGetClassEx(pLocal22, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x23B2);
                            unsigned char nLocal25 = UnitGetGameVersion((UNIT const*)pLocal22);
                            D2ItemsTxt* pLocal26 = DATATBLS_GetItemsTxtRecord(nLocal25, nLocal24);
                            if (pLocal26)
                                nLocal23 = pLocal26->n125;
                            sub_0000000142E88230(pLocal18, nLocal23);
                        }
                    }
                }
                Object_141391720_1* pLocal27 = pLocal15;
                Object_14139C750_5 tLocal28;
                Object_14139C750_5* pLocal29 = &tLocal28;
                void* pLocal30 = sub_0000000140675AB0(pLocal29, &tLocal3);
                sub_0000000141391720(&tLocal13, pLocal30, pLocal27, 1);
            }
            Object_141399640 tLocal31;
            sub_00000001412A1610(&tLocal31, &pArg1->p00, &pLocal1, &pLocal15);
            Object_14139C750_6 tLocal32;
            Object_14139C750_6* pLocal33 = &tLocal32;
            void* pLocal34 = sub_0000000140675AB0(pLocal33, &tLocal3);
            Object_14139C750_7 tLocal35;
            Object_14139C750_7* pLocal36 = &tLocal35;
            void* pLocal37 = pArg1->p08;
            void* pLocal38 = sub_000000014113DD30(pLocal37, pLocal36, pLocal11, 1, 0);
            sub_0000000141390250(&tLocal12, pLocal38, pLocal34);
            Object_14139C750_8 tLocal39;
            Object_14139C750_8* pLocal40 = &tLocal39;
            void* pLocal41 = pArg1->p08;
            sub_0000000141399640(&tLocal31, sub_000000014113DD30(pLocal41, pLocal40, pLocal11, 1, 0), 0);
            void* pLocal42 = pArg1->p00;
            void* pLocal43 = sub_000000014128D130(pLocal42, nArg2);
            if (pLocal43)
            {
                void* pLocal44 = pLocal43;
                Object_14139C750_9* pLocal45 = (Object_14139C750_9*)sub_00000001413D72C0(pLocal44);
                for (Object_14139C750_9* pLocal46 = (Object_14139C750_9*)sub_00000001413E4200(pLocal44); pLocal45 != pLocal46; ++pLocal45)
                {
                    Object_14139C750_9* pLocal47 = pLocal45;
                    Object_14139C750_10 tLocal48;
                    Object_14139C750_10* pLocal49 = &tLocal48;
                    sub_0000000141399640(&tLocal31, sub_0000000140675AB0(pLocal49, pLocal47), 1);
                }
            }
            Object_14139C750_11 tLocal50;
            Object_14139C750_11* pLocal51 = &tLocal50;
            void* pLocal52 = sub_0000000140675AB0(pLocal51, &tLocal3);
            Object_14139C750_12 tLocal53;
            Object_14139C750_12* pLocal54 = &tLocal53;
            void* pLocal55 = sub_0000000140675AB0(pLocal54, &tLocal3);
            sub_0000000141390250(&tLocal12, pLocal55, pLocal52);
        }
        else if (pLocal15)
        {
            void* pLocal56;
            if ((pLocal56 = pArg1->p00, sub_0000000141409650(pLocal56, pLocal15->n94)))
            {
                void* pLocal57 = pArg1->p00;
                Object_142E88410* pLocal58 = (Object_142E88410*)sub_000000014128D380(pLocal57, pLocal15->n94);
                if (pLocal58)
                {
                    sub_0000000142E88410(pLocal58, 0);
                    sub_0000000142E88580((Object_142E88580*)pLocal58, 0);
                }
            }
            Object_141391720_1* pLocal59 = pLocal15;
            Object_14139C750_13 tLocal60;
            Object_14139C750_13* pLocal61 = &tLocal60;
            void* pLocal62 = sub_0000000140675AB0(pLocal61, &tLocal3);
            sub_0000000141391720(&tLocal13, pLocal62, pLocal59, 0);
        }
    }
    bool bLocal63 = UnitGetRoom(pLocal1) != nullptr;
    if (bLocal63 && nLocal4 != 3 && nLocal4 != 5)
    {
        void* pLocal64 = pArg1->p00;
        Object_14139C750_14* pLocal65 = (Object_14139C750_14*)sub_000000014128DF90(pLocal64, nArg2);
        if (!pLocal65 || pLocal65->n24 != 2)
        {
            if (nLocal7 == 0 || nLocal4 == 4)
            {
                void* pLocal66 = pArg1->p08;
                sub_000000014114AE30(pLocal66, &tLocal3, pLocal1, nLocal7, pArg1->p00);
            }
            void* pLocal67 = nullptr;
            if (nLocal4 == 0)
            {
                void* pLocal68 = pArg1->p00;
                pLocal67 = sub_000000014128D940(pLocal68, nArg2);
            }
            void* pLocal69 = pArg1->p00;
            void* pLocal70 = sub_000000014124E530(pLocal69, nArg2);
            void* pLocal71 = pArg1->p08;
            sub_0000000141150590(pLocal71, pArg1->p00, nArg2, &tLocal3, pLocal1, nLocal4, nLocal7, nLocal8, pLocal70, pLocal67);
        }
    }
    else if (nLocal4 == 3)
    {
        float fLocal72 = (float)sub_0000000140AF0A60(pLocal1) / 25.0f;
        Object_14139C750_15 tLocal73;
        Object_14139C750_15* pLocal74 = &tLocal73;
        void* pLocal75 = sub_0000000141199A50(pLocal74, &tLocal3, nullptr);
        sub_00000001411545C0(pLocal75, g_000000014AA568C0, fLocal72);
        if (sub_000000014065B210(pLocal1))
        {
            void* pLocal76 = sub_00000001406806C0(sub_000000014067B010(&tLocal3));
            int* pLocal77 = (int*)sub_0000000140689B60(pLocal76);
            for (int* pLocal78 = (int*)sub_000000014068AEE0(pLocal76); pLocal77 != pLocal78; ++pLocal77)
            {
                int nLocal79 = *pLocal77;
                void* pLocal80 = pArg1->p00;
                void** pLocal81 = (void**)sub_000000014128E2C0(pLocal80, nLocal79);
                if (pLocal81 && *pLocal81)
                {
                    void* pLocal82 = *pLocal81;
                    sub_0000000142FD9D60(pLocal82, sub_000000014065B2B0(pLocal1) ? true : false);
                }
            }
        }
    }
    sub_0000000140679190(&tLocal3);
}
