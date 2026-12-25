// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140D77610_1;
struct Object_140DCF540;
struct Object_140DCF540_1;
struct Object_140E03880;
struct UNIT;
struct Object_140DCF540_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
    char _unk0x24[0x128];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};
struct Object_140DCF540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned int n0C;                       // 0x0C
};
struct Object_140D77610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140E03880
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140924C10(unsigned char, int);   // 0x0000000140924C10
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void sub_0000000140C98F80(Object_140E03880*, D2UnitStrc*);   // 0x0000000140C98F80
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140D77610(UNIT*, int, int, Object_140D77610_1*);   // 0x0000000140D77610
void sub_0000000140DEE160(UNIT*, unsigned short, int);   // 0x0000000140DEE160
void* sub_0000000140DF8450(void*, void*, unsigned short, int, unsigned short, unsigned int, int);   // 0x0000000140DF8450
void sub_0000000140E03F00(void*, void*);   // 0x0000000140E03F00
void sub_0000000140E06E90(void*, void*, void*, int);   // 0x0000000140E06E90

// 0x0000000140DCF540
void* sub_0000000140DCF540(Object_140E03880* pArg1, UNIT* pArg2, Object_140DCF540* pArg3, int nArg4)
{
    if (pArg3->n0C == 0 && pArg3->n04 == 0 && !pArg3->n08)
        return nullptr;
    Object_140DCF540 tLocal1;
    tLocal1 = *pArg3;
    pArg3 = &tLocal1;
    int nLocal2 = pArg3->n0A;
    Object_140DCF540_1* pLocal3 = (Object_140DCF540_1*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, nLocal2, 1);
    if (!pLocal3)
        return nullptr;
    pArg3->n08 = (unsigned short)(pArg3->n08 + pLocal3->n14C);
    if (pArg3->n08 > pLocal3->n14E)
        pArg3->n08 = pLocal3->n14C;
    int nLocal4 = pArg3->n00 & 0x10000;
    UNIT* pLocal5 = (UNIT*)sub_0000000140DF8450(pArg1, pArg2, pArg3->n08, pArg3->n04, pArg3->n0A, pLocal3->n08, nLocal4);
    if (!pLocal5)
        return nullptr;
    Object_140D77610_1 tLocal6;
    tLocal6.n00 = pArg3->n04;
    tLocal6.n04 = pArg3->n08;
    tLocal6.n08 = pArg3->n0A;
    sub_0000000140D77610(pArg2, 7, UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xF0B), &tLocal6);
    int nLocal7 = StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal8 = sub_0000000140924C10(pArg1->n106, 0);
    int nLocal9 = 1;
    unsigned int nLocal10 = pArg3->n0C;
    if (StatsGetCurrentStat(pLocal5, 13, 0) < nLocal10)
        STATLIST_SetUnitStat(pLocal5, 13, nLocal10, 0);
    sub_0000000140DEE160(pLocal5, 13, nLocal10);
    while (true)
    {
        int nLocal11 = pArg3->n0A;
        pLocal3 = (Object_140DCF540_1*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, nLocal11, nLocal9);
        if (!pLocal3)
        {
            sub_0000000140C98F80(pArg1, (D2UnitStrc*)pLocal5);
            return nullptr;
        }
        int nLocal12 = nLocal9 + 1;
        if (nLocal12 > nLocal8)
            break;
        unsigned int nLocal13 = sub_0000000140B007E0(nLocal12, pLocal3->n20);
        if (nLocal10 < nLocal13)
            break;
        nLocal9 = nLocal12;
    }
    sub_0000000140E06E90(pArg1, pArg2, pLocal5, nLocal9);
    if (nLocal4 != 0)
    {
        sub_00000001409F3A00(pLocal5, 0x10000, 1);
        sub_0000000140C9B2D0(pArg1, pLocal5, 12);
        sub_0000000140E03F00(pArg1, pLocal5);
    }
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(UnitGetInventoryEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xF34), "UnitGetInventoryEx(hHire, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrSave2.cpp\", 3892u)");
    return pLocal5;
}
