// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141024C50;
struct Object_14310C330;
struct Object_14310C330_1;
struct Object_14310C330_2;
struct Object_14310C330_3;
struct Object_14310C330_3
{
    void* _unk0x00[3];
};
struct Object_14310C330_2
{
    char _unk0x00[0x3A8];
};
struct Object_14310C330_1
{
    void* _unk0x00[2];
};
struct Object_14310C330
{
    char _unk0x00[0xE8];
    Object_14310C330_2* pE8;                // 0xE8
    void* pF0;                              // 0xF0
    char _unk0xF8[0x50];
    int n148;                               // 0x148
};
struct Object_141024C50
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x000000014310C330
void sub_000000014310C330(Object_14310C330** pArg1, void** pArg2, void* pArg3)
{
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug_geometry_pass.cpp"
    D2_ASSERT_TEXT((*pArg1)->n148 >= 0 && (*pArg1)->n148 <= 1, "m_colorTarget >= 0 && m_colorTarget <= 1");
    Object_14310C330_1 tLocal1;
    Object_141024C50* pLocal2 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal1, *(void**)sub_0000000142CC6010(&(*pArg1)->pE8[(*pArg1)->n148]));
    Object_141024C50 tLocal3;
    void* pLocal4 = sub_0000000141024C50(pLocal2, &tLocal3);
    Object_14310C330_3 tLocal5;
    sub_0000000141025160(pLocal4, &tLocal5);
    void* pLocal6 = (*pArg1)->pF0;
    sub_00000001430C1AF0(pLocal6, pArg2, 1);
    void* pLocal7 = *pArg2;
    sub_0000000142EF6D80(pLocal7, 0);
}
