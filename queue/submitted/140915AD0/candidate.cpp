// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2StatListExStrc;
struct Object_140915AD0;
struct Object_140915AD0_1;
struct Object_1409179A0_1;
struct UNIT;
struct Object_140915AD0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned short an54[1];                 // 0x54
};
struct Object_140915AD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x88];
    unsigned char nA8;                      // 0xA8
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void sub_00000001409179A0(D2StatListExStrc*, int, int, Object_1409179A0_1*, void*);   // 0x00000001409179A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140917ED0(void*, int);   // 0x0000000140917ED0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140915AD0
void sub_0000000140915AD0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(pArg2);
    if (!pLocal1)
        return;
#line 3498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal3 = &pLocal1->nA8;
    Object_140915AD0* pLocal4 = (Object_140915AD0*)sub_00000001409226C0(pLocal3);
    for (Object_140915AD0* pLocal5 = (Object_140915AD0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140915AD0* pLocal6 = pLocal4;
        Object_140915AD0_1* pLocal7 = (Object_140915AD0_1*)DataTablesGetItemStatCost(nLocal2, pLocal6->n00 >> 16 & 0xFFFF);
        int nLocal8;
        switch (Byte(pLocal7->n50))
        {
        case Byte(6):
        case Byte(7):
            nLocal8 = 0;
            for (; nLocal8 < 3; ++nLocal8)
            {
                if (pLocal7->an54[nLocal8] == 0xFFFF)
                    break;
                Object_1409179A0_1* pLocal9 = (Object_1409179A0_1*)DataTablesGetItemStatCost(nLocal2, pLocal7->an54[nLocal8]);
                int nLocal10 = pLocal7->an54[nLocal8] << 16;
                int nLocal11 = sub_0000000140917ED0(UNITS_GetStatListEx(pArg1), nLocal10);
                sub_00000001409179A0((D2StatListExStrc*)UNITS_GetStatListEx(pArg1), nLocal10, nLocal11, pLocal9, pArg1);
            }
        }
    }
}
