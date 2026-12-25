// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142FFAB80;
struct Object_142FFAB80
{
    void* p00;                              // 0x00
    char _unk0x08[0xBC];
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0xB];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xC7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x1F];
    unsigned char n1B8;                     // 0x1B8
};

extern char g_0000000147C0B3A8[];   // 0x0000000147C0B3A8
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
float sub_000000014110BC90(void*);   // 0x000000014110BC90
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_0000000142FFAB80(Object_142FFAB80*);   // 0x0000000142FFAB80
void sub_0000000142FFE070(void*);   // 0x0000000142FFE070
float sub_0000000143071290(void*);   // 0x0000000143071290

// 0x0000000142FFA8F0
float sub_0000000142FFA8F0(Object_142FFAB80* pArg1)
{
    pArg1->p00 = g_0000000147C0B3A8;
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_asset.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A22140(&pArg1->nC4), "m_useCount == 0");
    sub_0000000142FFAB80(pArg1);
    sub_00000001406E4A20(&pArg1->n1B8);
    sub_0000000142FFE070(&pArg1->n198);
    sub_0000000143071290(&pArg1->nD0);
    return sub_000000014110BC90(pArg1);
}
