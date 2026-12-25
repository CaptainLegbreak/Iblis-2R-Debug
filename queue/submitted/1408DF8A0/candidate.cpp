// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_1408DF8A0;
struct Object_1408DF8A0_1;
struct Object_1408DF8A0_10;
struct Object_1408DF8A0_11;
struct Object_1408DF8A0_12;
struct Object_1408DF8A0_13;
struct Object_1408DF8A0_14;
struct Object_1408DF8A0_15;
struct Object_1408DF8A0_16;
struct Object_1408DF8A0_17;
struct Object_1408DF8A0_18;
struct Object_1408DF8A0_19;
struct Object_1408DF8A0_2;
struct Object_1408DF8A0_3;
struct Object_1408DF8A0_4;
struct Object_1408DF8A0_5;
struct Object_1408DF8A0_6;
struct Object_1408DF8A0_7;
struct Object_1408DF8A0_8;
struct Object_1408DF8A0_9;
struct UNIT;
struct Object_1408DF8A0_19
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_18
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_17
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_16
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_15
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_14
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_13
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_12
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_11
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_10
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_9
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_8
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_7
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_6
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_5
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_4
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_3
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_2
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_1
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0
{
    char _unk0x00[0x10];
};
struct D2ItemsTxt
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void sub_00000001408E29D0(void*, void*, int, void*, int, void*);   // 0x00000001408E29D0
void sub_00000001408E2B60(void*, void*, int, void*, int, void*);   // 0x00000001408E2B60
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001408DF8A0
void sub_00000001408DF8A0(UNIT* pArg1, unsigned char* pArg2, int nArg3)
{
#line 1132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
    D2_ASSERT_TEXT(ITEMSIsA(pArg1, 53), "ITEMSIsA(hItem, ITEMTYPE_SOCKETFILLER_TYPE)");
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x46D);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 1134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
    D2_ASSERT_TEXT(pLocal3, "ptItemStats");
    pArg2[0] = 0;
    char szLocal4[256];
    if (ITEMSIsA(pArg1, 20))
    {
        int nLocal5 = pLocal3->nF8;
        unsigned char nLocal6 = UNITS_GetDataSet((UNIT const*)pArg1);
        void* pLocal7 = sub_000000014095ED90(nLocal6, nLocal5);
#line 1141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(pLocal7, "ptGemMods");
        Object_1408DF8A0 tLocal8;
        Object_1408DF8A0* pLocal9 = &tLocal8;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B42));
        Object_1408DF8A0_1 tLocal10;
        Object_1408DF8A0_1* pLocal11 = &tLocal10;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 2, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_2 tLocal12;
        Object_1408DF8A0_2* pLocal13 = &tLocal12;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B41));
        Object_1408DF8A0_3 tLocal14;
        Object_1408DF8A0_3* pLocal15 = &tLocal14;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 1, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_4 tLocal16;
        Object_1408DF8A0_4* pLocal17 = &tLocal16;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B44));
        Object_1408DF8A0_5 tLocal18;
        Object_1408DF8A0_5* pLocal19 = &tLocal18;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal19, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 1, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_6 tLocal20;
        Object_1408DF8A0_6* pLocal21 = &tLocal20;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal21, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B43));
        Object_1408DF8A0_7 tLocal22;
        Object_1408DF8A0_7* pLocal23 = &tLocal22;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal23, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 0, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_8 tLocal24;
        Object_1408DF8A0_8* pLocal25 = &tLocal24;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal25, (void*)"newline")));
        Object_1408DF8A0_9 tLocal26;
        Object_1408DF8A0_9* pLocal27 = &tLocal26;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal27, (void*)"newline")));
        return;
    }
    if (ITEMSIsA(pArg1, 75))
    {
        int nLocal28 = pLocal3->nF8;
        unsigned char nLocal29 = UNITS_GetDataSet((UNIT const*)pArg1);
        void* pLocal30 = sub_000000014095ED90(nLocal29, nLocal28);
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(pLocal30, "ptGemMods");
        Object_1408DF8A0_10 tLocal31;
        Object_1408DF8A0_10* pLocal32 = &tLocal31;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal32, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B42));
        Object_1408DF8A0_11 tLocal33;
        Object_1408DF8A0_11* pLocal34 = &tLocal33;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal34, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 2, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_12 tLocal35;
        Object_1408DF8A0_12* pLocal36 = &tLocal35;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal36, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B41));
        Object_1408DF8A0_13 tLocal37;
        Object_1408DF8A0_13* pLocal38 = &tLocal37;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal38, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 1, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_14 tLocal39;
        Object_1408DF8A0_14* pLocal40 = &tLocal39;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal40, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B44));
        Object_1408DF8A0_15 tLocal41;
        Object_1408DF8A0_15* pLocal42 = &tLocal41;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal42, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 1, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_16 tLocal43;
        Object_1408DF8A0_16* pLocal44 = &tLocal43;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal44, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44550(0x2B43));
        Object_1408DF8A0_17 tLocal45;
        Object_1408DF8A0_17* pLocal46 = &tLocal45;
        sub_000000014040D1B0(szLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal46, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 0, pArg2, nArg3, szLocal4);
        Object_1408DF8A0_18 tLocal47;
        Object_1408DF8A0_18* pLocal48 = &tLocal47;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal48, (void*)"newline")));
        Object_1408DF8A0_19 tLocal49;
        Object_1408DF8A0_19* pLocal50 = &tLocal49;
        bcStrCat(pArg2, (void*)(long long)nArg3, sub_0000000140F44630(sub_0000000140384160(pLocal50, (void*)"newline")));
    }
}
