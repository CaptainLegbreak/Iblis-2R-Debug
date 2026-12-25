// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141434A50;
struct Object_1414358C0;
struct Object_1414321D0;
struct Object_1414321D0_1;
struct Object_1414321D0_2;
struct Object_1414321D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    int n24;                            // 0x24
    Object_1414321D0_1* p28;            // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                  // 0x48
};
struct Object_1414321D0_1
{
    unsigned int n00;                   // 0x00
    short n04;                          // 0x04
    char _unk0x06[0x3C];
    short n42;                          // 0x42
};
struct Object_1414321D0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void sub_00000001403655C0(void*);   // 0x00000001403655C0
void sub_0000000141434A50(Object_141434A50*);   // 0x0000000141434A50
void sub_0000000141434B20(int*);   // 0x0000000141434B20
void sub_00000001414358C0(Object_1414358C0*, void*);   // 0x00000001414358C0

// 0x00000001414321D0
void sub_00000001414321D0(Object_1414321D0_2* pArg1, Object_1414321D0* pArg2, unsigned char nArg3)
{
    if (!nArg3)
    {
        switch (pArg2->n08)
        {
        case 1:
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
            D2_ASSERT_TEXT(pArg2->p28->n00 >> 4 & 0xFFFFFFF, "sprite->cel->nIndex != 0");
            sub_0000000141434B20((int*)pArg2->p28);
            break;
        case 2:
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
            D2_ASSERT_TEXT(pArg2->p28->n42, "sprite->tile->sCacheIndex != 0");
            pArg2->p28->n42 = 0;
            break;
        case 3:
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
            D2_ASSERT_TEXT(pArg2->p28->n04, "sprite->tile_comp->sCacheIndex != 0");
            pArg2->p28->n04 = 0;
            break;
        case 4:
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
            D2_ASSERT_TEXT(*(unsigned short*)((char*)pArg2->p28 + 2), "sprite->glyph_context->spriteId != 0");
            sub_0000000141434A50((Object_141434A50*)pArg2->p28);
        }
    }
    pArg2->n20 = 0;
    pArg2->n24 = 0;
    pArg2->n1C = 0;
    pArg2->p38 = 0;
    sub_00000001403655C0(&pArg2->n48);
    void* pLocal1 = &pArg1->n48;
    sub_00000001414358C0((Object_1414358C0*)pLocal1, pArg2);
}
