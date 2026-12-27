// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2SeedStrc;
struct UNIT;
struct Object_140BB8380;
struct Object_140BB8380
{
    char _unk0x00[0x121];
    unsigned char n121;                 // 0x121
};

int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A46A90(UNIT*);   // 0x0000000140A46A90

// 0x0000000140BB8380
void sub_0000000140BB8380(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x10C0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140BB8380* ptItemStats = (Object_140BB8380*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 4289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (sub_0000000140A45060((UNIT*)pArg1))
    {
        int nLocal4 = sub_0000000140A46A90((UNIT*)pArg1);
        int nLocal5 = ITEMSGetMaxStack((UNIT*)pArg1);
        int nLocal6 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg1), nLocal5 - nLocal4) + nLocal4;
        sub_00000001409127B0((UNIT*)pArg1, 70, nLocal6, 0);
    }
    unsigned int nLocal7 = ptItemStats->n121;
    unsigned int nLocal8 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg1), nLocal7 >> 1) + (nLocal7 >> 1);
    sub_00000001409127B0((UNIT*)pArg1, 72, nLocal8 < 255 ? (int)nLocal8 : 255, 0);
    sub_00000001409127B0((UNIT*)pArg1, 73, nLocal7 < 255 ? (int)nLocal7 : 255, 0);
    if (sub_0000000140912590((UNIT*)pArg1, 194, 0) > 0)
    {
        ItemSetFlags(pArg1, 0x800, 1);
    }
}
