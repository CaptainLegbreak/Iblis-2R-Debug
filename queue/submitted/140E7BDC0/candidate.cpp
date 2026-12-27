// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2ItemCreateStrc;
struct UNIT;
struct Object_140E7BDC0;
struct Object_140E7BDC0
{
    char _unk0x00[0xA8];
    int aA8[3];
    int aB4[1];
};

extern char g_0000000145D71230[];   // 0x0000000145D71230
void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the caller takes 8 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A3ED90(void*, int);   // 0x0000000140A3ED90
int sub_0000000140A3EDD0(void*, int, int);   // 0x0000000140A3EDD0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(UNIT*, unsigned short);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT*, unsigned short);   // 0x0000000140A400A0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSGetType(void*);   // 0x0000000140A42620
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
void sub_0000000140E79290(UNIT*, D2ItemCreateStrc*);   // 0x0000000140E79290
// iblis: differs the types here are placeholders, and the code is the same
unsigned short ITEMS_RollTemperedItemAffix(void*, int);   // 0x0000000140E79510
unsigned short sub_0000000140E7B110(UNIT*, int, int, int, int, int, int);   // 0x0000000140E7B110
// iblis: differs the caller passes 4 bytes

// 0x0000000140E7BDC0
int ITEMS_RollRareItemNew(void* pArg1, Object_140E7BDC0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned short nLocal4 = ITEMS_RollTemperedItemAffix(pArg1, 1);
    unsigned short nLocal5 = ITEMS_RollTemperedItemAffix(pArg1, 0);
    if (!nLocal4 || !nLocal5)
    {
        return 0;
    }
    sub_0000000140A3FF10((UNIT*)pArg1, nLocal4);
    sub_0000000140A400A0((UNIT*)pArg1, nLocal5);
    int nLocal6 = 0;
    int nLocal7 = 0;
    void* pLocal8 = ITEMS_GetItemSeed((UNIT*)pArg1);
    int nLocal9;
    if (ITEMSGetType(pArg1) == 58)
    {
        nLocal9 = sub_0000000140C16730(pLocal8, 3, 2);
    }
    else
    {
        int nLocal10 = sub_0000000140A3ED90(pLocal8, 8);
        nLocal9 = ((int*)g_0000000145D71230)[nLocal10];
    }
    int nLocal11 = 0;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        if (nLocal2 && nLocal1)
        {
            break;
        }
        int nLocal12;
        if (nLocal2)
        {
            nLocal12 = 1;
        }
        else
        {
            if (nLocal1)
            {
                nLocal12 = 0;
            }
            else
            {
                nLocal12 = sub_0000000140A3EDD0(pLocal8, 0, 2);
            }
        }
        if (!nLocal12)
        {
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
            D2_ASSERT_TEXT(nLocal6 < 3, "nPrefixIndex < 3");
            unsigned short nLocal13 = sub_0000000140E7B110((UNIT*)pArg1, 1, 1, 0, 1, pArg2->aA8[nLocal6], 0);
            if (nLocal13 > 0)
            {
                sub_0000000140A3FBE0((UNIT*)pArg1, (short)nLocal13, nLocal6);
                ++nLocal6;
                if (nLocal6 >= 3)
                {
                    nLocal2 = 1;
                }
            }
            else
            {
                nLocal2 = 1;
                --nLocal11;
            }
        }
        else
        {
#line 837 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
            D2_ASSERT_TEXT(nLocal7 < 3, "nSuffixIndex < 3");
            unsigned short nLocal14 = sub_0000000140E7B110((UNIT*)pArg1, 1, 1, 0, 0, pArg2->aB4[nLocal7], 0);
            if (nLocal14 > 0)
            {
                sub_0000000140A3FD80((UNIT*)pArg1, (short)nLocal14, nLocal7);
                ++nLocal7;
                if (nLocal7 >= 3)
                {
                    nLocal1 = 1;
                }
            }
            else
            {
                nLocal1 = 1;
                --nLocal11;
            }
        }
    }
    if (!nLocal6 && !nLocal7)
    {
        return 0;
    }
    ItemSetFlags((UNIT*)pArg1, 16, 0);
    int nLocal15 = 0;
    for (; nLocal15 < 3; ++nLocal15)
    {
        void* pLocal16 = sub_000000014095E190(nLocal3, sub_0000000140A3FB10((UNIT*)pArg1, nLocal15));
        if (pLocal16)
        {
            sub_0000000140B1AF00(0, 0, pArg1, pLocal16, 0, 0);
        }
        pLocal16 = sub_000000014095E190(nLocal3, sub_0000000140A3FCB0((UNIT*)pArg1, nLocal15));
        if (pLocal16)
        {
            sub_0000000140B1AF00(0, 0, pArg1, pLocal16, 0, 0);
        }
    }
    sub_0000000140E79290((UNIT*)pArg1, (D2ItemCreateStrc*)pArg2);
    return 1;
}
