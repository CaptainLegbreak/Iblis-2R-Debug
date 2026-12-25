// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct FJSONUtils;
struct Object_1403DC950;
struct Object_141030D70;
struct Object_141030D70_1;
struct Object_141030D70_2;
struct Object_141030D70_3;
struct Object_141030D70_4;
struct Object_141035180;
struct Object_1419C9270;
struct Object_141030D70_4
{
    char _unk0x00;
};
struct Object_141030D70_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141030D70_2
{
    char _unk0x00[0x10];
};
struct Object_141030D70_1
{
    void* _unk0x00[38];
};
struct Object_141030D70
{
    void* p00;                              // 0x00
    FJSONUtils* p08;                        // 0x08
};
struct Object_141035180
{
    char _unk0x00[0xB0];
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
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
unsigned char sub_0000000141031310(void*, void*, void**, int);   // 0x0000000141031310
void sub_0000000141035170(void*);   // 0x0000000141035170
void sub_0000000141035180(Object_141035180*);   // 0x0000000141035180
void* sub_0000000141035660(void*, void*);   // 0x0000000141035660
void* sub_0000000141035990(void*, void*);   // 0x0000000141035990
void* sub_0000000141035CF0(void*, void*);   // 0x0000000141035CF0
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
int sub_0000000141037180(void*);   // 0x0000000141037180
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x0000000141030D70
void sub_0000000141030D70(Object_141030D70* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014040CFB0(sub_000000014040D3E0(pArg1->p00), (void*)"data/hd/items", pArg2);
    Object_141030D70_1 tLocal1;
    Object_141030D70_1* pLocal2 = &tLocal1;
    Object_1419C9270* pLocal3 = (Object_1419C9270*)sub_00000001403558F0(pLocal2, sub_0000000140410590(pArg1->p00));
    FJSONUtils* pLocal4 = pArg1->p08;
    if (sub_00000001419C9270(pLocal4, pLocal3))
    {
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1->p08), "document.IsArray()");
        FJSONUtils* pLocal5 = pArg1->p08;
        void* pLocal6;
        sub_000000014044D900(pLocal5, &pLocal6);
        void* pLocal7 = &pLocal6;
        Object_141030D70_2* pLocal8 = (Object_141030D70_2*)sub_0000000140450A00(pLocal7);
        for (Object_141030D70_2* pLocal9 = (Object_141030D70_2*)sub_0000000140450BA0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_141030D70_2* pLocal10 = pLocal8;
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
            D2_ASSERT_TEXT(sub_0000000141037180(pLocal10) == 1, "entry.MemberCount() == 1");
            void* pLocal11;
            sub_00000001403DD190(pLocal10, &pLocal11);
            void* pLocal12 = &pLocal11;
            void* pLocal13 = &((Object_141030D70_3*)sub_00000001403574B0(pLocal12))->n10;
            void* pLocal14;
            sub_00000001410370F0(pLocal13, &pLocal14);
            void* pLocal15 = &pLocal14;
            void* pLocal16 = sub_000000014035E1B0(sub_00000001403574B0(pLocal12));
            void* pLocal17;
            sub_0000000141031310(pLocal15, (void*)"normal", &pLocal17, 0);
            void* pLocal18;
            sub_0000000141031310(pLocal15, (void*)"uber", &pLocal18, 0);
            void* pLocal19;
            sub_0000000141031310(pLocal15, (void*)"ultra", &pLocal19, 0);
            Object_141035180 tLocal20;
            VectorConstructorIterator(&tLocal20, 56, 3, (void(*)(void*))(void*)Text_1404B0220);
            Object_141030D70_4 tLocal21 = {};
            int nLocal22 = sub_0000000140367200(&tLocal21, pLocal16);
            void* pLocal23 = sub_0000000141035660(sub_0000000141035CF0(pArg3, &nLocal22), &tLocal20);
            sub_0000000141035180(&tLocal20);
            void* pLocal24 = pLocal17;
            sub_00000001404E2D40(sub_0000000141035990(pLocal23, nullptr), pLocal24);
            void* pLocal25 = pLocal18;
            sub_00000001404E2D40(sub_0000000141035990(pLocal23, (void*)1), pLocal25);
            void* pLocal26 = pLocal19;
            sub_00000001404E2D40(sub_0000000141035990(pLocal23, (void*)2), pLocal26);
            sub_0000000141035170(&pLocal14);
        }
        sub_0000000140444B00(&pLocal6);
    }
}
