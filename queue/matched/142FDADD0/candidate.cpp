// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142FDADD0;
struct Object_142FDADD0_1;
struct Object_142FDADD0_2;
struct Object_142FDADD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xB];
    unsigned char nD4;                  // 0xD4
};
struct Object_142FDADD0_1
{
    void* _unk0x00[8];
};
struct Object_142FDADD0_2
{
    int _unk0x00[3];
};

extern char g_0000000149D2C4A0[];   // 0x0000000149D2C4A0
extern char g_000000014AF7F820[];   // 0x000000014AF7F820
void sub_00000001410932A0(void*);   // 0x00000001410932A0
bool sub_000000014119DB90(void*, void*);   // 0x000000014119DB90
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
void sub_0000000141AF1850(void*, void*);   // 0x0000000141AF1850
void sub_0000000142FDDBA0(void*);   // 0x0000000142FDDBA0

// 0x0000000142FDADD0
void* sub_0000000142FDADD0(Object_142FDADD0* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001412AECA0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_0000000141AF1850(pLocal2, 0);
    pArg1->n18 = 1;
    pArg1->n19 = 0;
    pArg1->n1A = 0;
    pArg1->n1B = 0;
    pArg1->n1C = 1;
    pArg1->p20 = 0;
    pArg1->n28 = 0;
    sub_0000000142FDDBA0(&pArg1->n30);
    *(Object_142FDADD0_1*)(&pArg1->n48) = *(Object_142FDADD0_1*)g_000000014AF7F820;
    *(Object_142FDADD0_1*)(&pArg1->n88) = *(Object_142FDADD0_1*)g_000000014AF7F820;
    *(Object_142FDADD0_2*)(&pArg1->nC8) = *(Object_142FDADD0_2*)g_0000000149D2C4A0;
    *(Object_142FDADD0_2*)(&pArg1->nD4) = *(Object_142FDADD0_2*)g_0000000149D2C4A0;
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_instance.cpp"
    D2_ASSERT_TEXT(sub_000000014119DB90(&pArg1->n08, 0), "m_asset != nullptr");
    sub_00000001410932A0(pArg2);
    return pArg1;
}
