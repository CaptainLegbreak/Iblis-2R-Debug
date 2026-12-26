// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A18BF0;
struct Object_142FC2890;
struct Object_142FCDB30;
struct Object_142FD4E00_1;
struct sub_000000014033A950_Object;
struct Object_142FC2500;
struct Object_142FC2500_1;
struct Object_142FC2500_2;
struct Object_142FC2500_3;
struct Object_142FC2500
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_142FC2500_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x87];
};
struct Object_142FC2500_2
{
    int _unk0x00[33];
};
struct Object_142FC2500_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* sub_0000000141062600(void*);   // 0x0000000141062600
void* sub_0000000141062620(void*);   // 0x0000000141062620
void* sub_000000014144E3F0(void*, void**);   // 0x000000014144E3F0
void* sub_0000000142EB8190(void*, void*);   // 0x0000000142EB8190
void* sub_0000000142FC2890(Object_142FC2890*, int);   // 0x0000000142FC2890
void sub_0000000142FCDB30(Object_142FCDB30*);   // 0x0000000142FCDB30
void sub_0000000142FD4E00(Object_142FD4E00_1*, void*);   // 0x0000000142FD4E00

// 0x0000000142FC2500
void sub_0000000142FC2500(Object_142FC2500* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n160);
    Object_142FC2500_1 tLocal2;
    sub_0000000141062600(&tLocal2);
    __stosb((unsigned char*)(&tLocal2.n08), 0, 132);
    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n08));
    sub_0000000141062620(&tLocal2.n90);
    __stosb((unsigned char*)(&tLocal2.n98), 0, 132);
    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n98));
    sub_000000014144E3F0(&tLocal2, (void**)pArg3);
    *(Object_142FC2500_2*)(&tLocal2.n08) = *(Object_142FC2500_2*)pArg4;
    sub_0000000142EB8190(&tLocal2.n90, pArg5);
    *(Object_142FC2500_2*)(&tLocal2.n98) = *(Object_142FC2500_2*)pArg6;
    Object_142FC2500_3* animsByWeaponClass = (Object_142FC2500_3*)sub_0000000142FC2890((Object_142FC2890*)pArg1, nArg2);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(animsByWeaponClass, "animsByWeaponClass != nullptr");
    void* pLocal4 = &animsByWeaponClass->n08;
    sub_0000000142FD4E00((Object_142FD4E00_1*)pLocal4, &tLocal2);
    sub_0000000142FCDB30((Object_142FCDB30*)(&tLocal2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    ((sub_00000001413AD7B0_Value*)pArg3)->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
    sub_00000001406E4A20(pArg5);
}
