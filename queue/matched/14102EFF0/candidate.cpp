// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_1403DC950;
struct Object_14102EFF0;
struct Object_14102EFF0_1;
struct Object_14102EFF0_2;
struct Object_14102EFF0_3;
struct Object_14102EFF0_4;
struct Object_14102EFF0_5;
struct Object_1410337C0;
struct Object_1419C9270;
struct Object_14102EFF0_5
{
    void* _unk0x00[2];
};
struct Object_14102EFF0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14102EFF0_3
{
    char _unk0x00[0x10];
};
struct Object_14102EFF0_2
{
    void* _unk0x00[38];
};
struct Object_14102EFF0_1
{
    char _unk0x00[0x9B];
};
struct Object_14102EFF0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x5F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403DD190(void*, void*);   // 0x00000001403DD190
void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
void* sub_000000014095DE50(unsigned char, short);   // 0x000000014095DE50
void* sub_000000014095DEE0(unsigned char, short);   // 0x000000014095DEE0
void sub_000000014102CC60(void*, void*);   // 0x000000014102CC60
void* sub_0000000141030860(void*, void*);   // 0x0000000141030860
void sub_0000000141030D70(void*, void*, void*);   // 0x0000000141030D70
void sub_0000000141031BA0(void*);   // 0x0000000141031BA0
void* sub_00000001410337C0(Object_1410337C0*);   // 0x00000001410337C0
void* sub_0000000141034340(void*, void*, void*);   // 0x0000000141034340
void* sub_0000000141035D50(void*, void*);   // 0x0000000141035D50
int sub_0000000141037180(void*);   // 0x0000000141037180
void sub_000000014103A1F0(void*);   // 0x000000014103A1F0
void sub_000000014103A2E0(void*);   // 0x000000014103A2E0
void* sub_000000014103C980(void*);   // 0x000000014103C980
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x000000014102EFF0
void sub_000000014102EFF0(Object_14102EFF0* pArg1)
{
    sub_000000014103A2E0(&pArg1->nD8);
    Object_14102EFF0_1 tLocal1 = {};
    void* pLocal2 = sub_0000000140410590(&tLocal1);
    void* pLocal3 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal3, pLocal2, (void*)"data/hd/items");
    void* pLocal4 = sub_0000000140410590(&tLocal1);
    void* pLocal5 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal5, pLocal4, (void*)"items.json");
    Object_140354060 tLocal6;
    sub_0000000140354060(&tLocal6, nullptr, (void*)0x400, nullptr);
    Object_14102EFF0_2 tLocal7;
    Object_14102EFF0_2* pLocal8 = &tLocal7;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal6), (Object_1419C9270*)sub_00000001403558F0(pLocal8, sub_0000000140410590(&tLocal1))))
    {
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)(&tLocal6)), "document.IsArray()");
        void* pLocal9;
        sub_000000014044D900(&tLocal6, &pLocal9);
        void* pLocal10 = &pLocal9;
        Object_14102EFF0_3* pLocal11 = (Object_14102EFF0_3*)sub_0000000140450A00(pLocal10);
        for (Object_14102EFF0_3* pLocal12 = (Object_14102EFF0_3*)sub_0000000140450BA0(pLocal10); pLocal11 != pLocal12; ++pLocal11)
        {
            Object_14102EFF0_3* pLocal13 = pLocal11;
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
            D2_ASSERT_TEXT(sub_0000000141037180(pLocal13) == 1, "entry.MemberCount() == 1");
            void* pLocal14;
            sub_00000001403DD190(pLocal13, &pLocal14);
            void* pLocal15 = &pLocal14;
            void* pLocal16 = sub_000000014035E1B0(sub_00000001403574B0(pLocal15));
            void* pLocal17 = &((Object_14102EFF0_4*)sub_00000001403574B0(pLocal15))->n10;
            void* pLocal18 = sub_000000014035E1B0(sub_0000000141030860(pLocal17, (void*)"asset"));
            int nLocal19;
            sub_000000014102CC60(pLocal16, &nLocal19);
            void* pLocal20 = &pArg1->nD8;
            int nLocal21 = nLocal19;
            sub_00000001404E2D40(sub_0000000141035D50(pLocal20, &nLocal21), pLocal18);
        }
        sub_0000000140444B00(&pLocal9);
    }
    Object_14102EFF0_5 tLocal22;
    sub_0000000141034340(&tLocal22, &tLocal1, &tLocal6);
    sub_0000000141030D70(&tLocal22, (void*)"uniques.json", &pArg1->nF8);
    sub_0000000141030D70(&tLocal22, (void*)"sets.json", &pArg1->n118);
    sub_000000014103A1F0(&pArg1->n60);
    void* pLocal23;
    while (pLocal23 = sub_000000014095DE50(3, (short)sub_000000014103C980(&pArg1->n60)))
    {
        sub_0000000140670D20(sub_00000001410337C0((Object_1410337C0*)(&pArg1->n60)), pLocal23);
    }
    sub_0000000141031BA0(&pArg1->n60);
    sub_000000014103A1F0(&pArg1->n78);
    void* pLocal24;
    while (pLocal24 = sub_000000014095DEE0(3, (short)sub_000000014103C980(&pArg1->n78)))
    {
        sub_0000000140670D20(sub_00000001410337C0((Object_1410337C0*)(&pArg1->n78)), pLocal24);
    }
    sub_0000000141031BA0(&pArg1->n78);
    sub_0000000140355D20((Object_140355D20*)(&tLocal6));
}
