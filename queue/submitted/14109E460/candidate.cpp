// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LevelTranslationLayer;
struct Object_1410A7F70_1;
struct Object_14109E460;
struct Object_14109E460_1;
struct Object_14109E460_2;
struct Object_14109E460_3;
struct Object_14109E460_4;
struct Object_14109E460
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x3F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x3F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x1B1F];
    unsigned char n1DF0;                // 0x1DF0
};
struct Object_14109E460_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14109E460_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14109E460_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14109E460_4
{
    void* p00;                          // 0x00
    void* _unk0x08[9];
};

void sub_0000000141093380(void*);   // 0x0000000141093380
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void DeactivateTranslatedLevel(LevelTranslationLayer*, Object_1410A7F70_1*);   // 0x00000001410A7F70
void sub_00000001411055B0(void*, void*);   // 0x00000001411055B0
void* sub_0000000141124880(void*);   // 0x0000000141124880
void* sub_0000000141124A60(void*);   // 0x0000000141124A60
void sub_0000000141126360(void*);   // 0x0000000141126360
void sub_0000000141126570(void*);   // 0x0000000141126570
void sub_0000000141126B40(void*);   // 0x0000000141126B40
bool sub_00000001411279B0(void*);   // 0x00000001411279B0
void* sub_00000001411283B0(void*);   // 0x00000001411283B0
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142D067F0();   // 0x0000000142D067F0

// 0x000000014109E460
void sub_000000014109E460(Object_14109E460* pArg1)
{
    sub_0000000141126B40(&pArg1->n250);
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = &pArg1->n2D0;
    Object_14109E460_1* pLocal3 = (Object_14109E460_1*)sub_0000000141124880(pLocal2);
    void* pLocal4 = sub_00000001411283B0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14109E460_1*)(&pLocal3->n10))
    {
        Object_14109E460_2* pLocal5 = (Object_14109E460_2*)pLocal3;
        sub_000000014109B230(pLocal1, pLocal5->n08);
    }
    sub_0000000141126360(&pArg1->n2D0);
    void* pLocal6 = &pArg1->n290;
    Object_14109E460_3* pLocal7 = (Object_14109E460_3*)sub_0000000141124A60(pLocal6);
    void* pLocal8 = sub_00000001411285D0(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_14109E460_3*)(&pLocal7->n48))
    {
        Object_14109E460_4 tLocal9;
        sub_00000001411055B0(&tLocal9, pLocal7);
        DeactivateTranslatedLevel((LevelTranslationLayer*)pArg1, (Object_1410A7F70_1*)tLocal9.p00);
        sub_0000000141093380(&tLocal9);
    }
#line 620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
    D2_ASSERT_TEXT(sub_00000001411279B0(&pArg1->n290), "m_levels.empty()");
    sub_0000000142D067F0();
    sub_0000000141126570(&pArg1->n1DF0);
}
