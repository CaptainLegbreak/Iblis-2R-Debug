// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LevelTranslationLayer;
struct Object_1410A91D0;
struct Object_1410A91D0_1;
struct Object_1410A91D0_2;
struct Object_1410A91D0_3;
struct Object_1410A91D0_4;
struct Object_1410A91D0_5;
struct Object_1410A91D0_6;
struct Object_1410A91D0_6
{
    void* _unk0x00[2];
};
struct Object_1410A91D0_5
{
    char _unk0x00[0x8];
    Object_1410A91D0_4* p08;                // 0x08
};
struct Object_1410A91D0_4
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1410A91D0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1410A91D0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410A91D0_1
{
    void* _unk0x00[2];
};
struct Object_1410A91D0
{
    char _unk0x00[0x48];
    Object_1410A91D0_5* p48;                // 0x48
    char _unk0x50[0x2C];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    unsigned char n98;                      // 0x98
};
struct LevelTranslationLayer
{
    bool ActivateTranslatedRoom(void*, int);   // 0x00000001410A82F0
    void DeactivateTranslatedRoom(void*, int);   // 0x00000001410A9320
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1BAB];
    unsigned char n1E3C;                    // 0x1E3C
};

void* sub_0000000141062CD0(void*, void*);   // 0x0000000141062CD0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void* sub_00000001410684F0(void*, void*);   // 0x00000001410684F0
void* sub_000000014110CCF0(void*, void*);   // 0x000000014110CCF0
void* sub_00000001411286C0(void*);   // 0x00000001411286C0
void* sub_0000000141129170(void*, void*);   // 0x0000000141129170
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_00000001411299D0(void*, void*);   // 0x00000001411299D0

// 0x00000001410A91D0
void sub_00000001410A91D0(LevelTranslationLayer* pArg1, Object_1410A91D0* pArg2)
{
    pArg1->DeactivateTranslatedRoom(pArg2, 1);
    Object_1410A91D0_1 tLocal1;
    sub_0000000141062CD0(&tLocal1, nullptr);
    if (pArg2->n7C == 2)
    {
        void* pLocal2 = &pArg1->n290;
        void* pLocal3 = &((Object_1410A91D0_2*)sub_00000001411297C0(pLocal2, &pArg2->n98))->n08;
        Object_1410A91D0_3* pLocal4 = (Object_1410A91D0_3*)sub_00000001411299D0(pLocal3, &pArg2->p48->p08->n90);
#line 3585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
        D2_ASSERT_TEXT((void*)pLocal4 != (void*)sub_00000001411286C0(pLocal3), "presetIter != presets.end()");
        sub_000000014110CCF0(&tLocal1, &pLocal4->n10);
        sub_0000000141129170(pLocal3, pLocal4);
    }
    pArg1->ActivateTranslatedRoom(pArg2, 0);
    pArg1->n1E3C = 1;
    Object_1410A91D0_6 tLocal5;
    sub_0000000141062CD0(&tLocal5, nullptr);
    sub_00000001410684F0(&tLocal1, &tLocal5);
    sub_0000000141066BA0(&tLocal5);
    sub_0000000141066BA0(&tLocal1);
}
