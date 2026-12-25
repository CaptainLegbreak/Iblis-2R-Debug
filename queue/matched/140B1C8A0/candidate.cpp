// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140B1C8A0;
struct Object_140B1C8A0_1;
struct Object_140B1C8A0_2;
struct Object_140B1C8A0_3;
struct Object_140B1C8A0
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_140B1C8A0_2
{
    char _unk0x00[16];
};
struct Object_140B1C8A0_3
{
    char _unk0x00[16];
};
struct Object_140B1C8A0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    Object_140B1C8A0_2 a14[8];
    Object_140B1C8A0_3 a94[1];
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_00000001408B8550(unsigned char, int);   // 0x00000001408B8550
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ITEMS_GetSetItemsMask(void*, void*, int);   // 0x0000000140A4A230
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60
void sub_0000000140B203E0(unsigned char, int, void*, UNIT*, void*, int, int, int, short*, int, int, void*);   // 0x0000000140B203E0
int ITEMMODS_GetSetItemsCountFromMask(int);   // 0x0000000140B20620

// 0x0000000140B1C8A0
void sub_0000000140B1C8A0(void* pArg1, void* pArg2, int nArg3)
{
#line 1891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nArg3, "nUnitState != UNIT_STATE_NONE");
    if (!nArg3)
    {
        return;
    }
#line 1896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (sub_0000000140A3F7E0((UNIT*)pArg2) != 5)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140B1C8A0* pLocal2 = (Object_140B1C8A0*)sub_000000014040F000(nLocal1, sub_0000000140A40920((UNIT*)pArg2));
    if (!pLocal2)
    {
        return;
    }
    Object_140B1C8A0_1* pLocal3 = (Object_140B1C8A0_1*)sub_00000001408B8550(nLocal1, pLocal2->n30);
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = ITEMS_GetSetItemsMask(pArg1, pArg2, 1);
    int nLocal5 = ITEMMODS_GetSetItemsCountFromMask(nLocal4);
    int nLocal6 = (nLocal5 < pLocal3->n0C - 1 ? nLocal5 : pLocal3->n0C - 1) - 1;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal6 << 1; ++nLocal7)
    {
        void* pLocal8 = &pLocal3->a14[nLocal7];
        if (sub_0000000140B1BD60((short*)pLocal8))
        {
            sub_0000000140B203E0(nLocal1, 4, pArg1, (UNIT*)pArg2, 0, nLocal7, 0, 0, (short*)pLocal8, nArg3, 0, 0);
        }
    }
    if (nLocal5 < pLocal3->n0C)
    {
        return;
    }
    int nLocal9 = 0;
    for (; nLocal9 < 8; ++nLocal9)
    {
        void* pLocal10 = &pLocal3->a94[nLocal9];
        if (!sub_0000000140B1BD60((short*)pLocal10))
        {
            break;
        }
        sub_0000000140B203E0(nLocal1, 4, pArg1, (UNIT*)pArg2, 0, nLocal9, 0, 0, (short*)pLocal10, nArg3, 0, 0);
    }
}
