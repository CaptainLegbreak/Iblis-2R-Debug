// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140B1AF00;
struct Object_140B1AF00_1;
struct Object_140B1AF00_2;
struct Object_140B1AF00_3;
struct Object_140B1AF00_4;
struct Object_140B1AF00_1
{
    long long _unk0x00[2];
};
struct Object_140B1AF00
{
    char _unk0x00[0x98];
    Object_140B1AF00_1 a98[1];
};
struct Object_140B1AF00_3
{
    long long _unk0x00[2];
};
struct Object_140B1AF00_4
{
    long long _unk0x00[2];
};
struct Object_140B1AF00_2
{
    char _unk0x00[0x95];
    unsigned char n95;                  // 0x95
    char _unk0x96[0x2];
    Object_140B1AF00_3 a98[9];
    Object_140B1AF00_4 a128[1];
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
bool ITEMMODSIsPropertyGroup(void*);   // 0x0000000140B1BD20
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60
void* ITEMMODS_GetModsProperty(void*, int, int, int);   // 0x0000000140B1D000
void sub_0000000140B203E0(unsigned char, int, void*, UNIT*, void*, int, int, int, short*, int, int, void*);   // 0x0000000140B203E0

extern int g_0000000145CF4DC8[];   // 0x0000000145CF4DC8
extern int g_0000000145CF4DF0[];   // 0x0000000145CF4DF0

// 0x0000000140B1AF00
void sub_0000000140B1AF00(int nArg1, void* pArg2, void* hItem, void* pMods, int nArg5, int nArg6)
{
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(hItem, "hItem != nullptr");
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal2 = 0;
    int nLocal3 = 0;
    switch (nArg1)
    {
    case 0:
    {
        nLocal3 = 3;
        break;
    }
    case 1:
    {
        nLocal3 = 2;
        break;
    }
    case 2:
    case 5:
    {
        nLocal3 = 3;
        break;
    }
    case 3:
    {
        if (sub_0000000140A40920((UNIT*)hItem) < 0)
        {
            break;
        }
        Object_140B1AF00* pLocal4 = (Object_140B1AF00*)sub_000000014040F100(nLocal1, sub_0000000140A40920((UNIT*)hItem));
        if (!pLocal4)
        {
            break;
        }
        int nLocal5 = 0;
        for (; nLocal5 < 12; ++nLocal5)
        {
            if (sub_0000000140A406E0(hItem) && ITEMMODSIsPropertyGroup(&pLocal4->a98[nLocal5]))
            {
                continue;
            }
            sub_0000000140B203E0(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal4->a98[nLocal5]), 0, 64, 0);
        }
        return;
    }
    case 4:
    {
        int nLocal6 = sub_0000000140A40920((UNIT*)hItem);
        Object_140B1AF00_2* pLocal7 = (Object_140B1AF00_2*)sub_000000014040F000(nLocal1, nLocal6);
        if (!pLocal7)
        {
            return;
        }
        if (!sub_0000000140A4A770((UNIT*)hItem))
        {
            int nLocal8 = 0;
            for (; nLocal8 < 2; ++nLocal8)
            {
                sub_0000000140B203E0(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal7->a98[nLocal8]), 0, 64, 0);
            }
        }
        else
        {
            int nLocal9 = 0;
            for (; nLocal9 < 9; ++nLocal9)
            {
                if (sub_0000000140A406E0(hItem) && ITEMMODSIsPropertyGroup(&pLocal7->a98[nLocal9]))
                {
                    continue;
                }
                sub_0000000140B203E0(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal7->a98[nLocal9]), 0, 64, 0);
            }
            int nLocal10 = 0;
            for (; nLocal10 < 10; ++nLocal10)
            {
                if (sub_0000000140A406E0(hItem) && ITEMMODSIsPropertyGroup(&pLocal7->a98[nLocal10]))
                {
                    continue;
                }
                int nLocal11 = nLocal10 / 2 + 2;
                sub_0000000140B203E0(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal7->a128[nLocal10]), !pLocal7->n95 ? 0 : g_0000000145CF4DF0[nLocal11], !pLocal7->n95 ? 64 : g_0000000145CF4DC8[nLocal11], 0);
            }
        }
        return;
    }
    }
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pMods, "pMods");
    int nLocal12 = nLocal2;
    for (; nLocal12 < nLocal3; ++nLocal12)
    {
        void* pLocal13 = ITEMMODS_GetModsProperty(pMods, nArg1, nLocal12, nArg5);
        if (!sub_0000000140B1BD60((short*)pLocal13))
        {
            break;
        }
        sub_0000000140B203E0(nLocal1, nArg1, 0, (UNIT*)hItem, pMods, nLocal12, nArg5, nArg6, (short*)pLocal13, 0, 64, pArg2);
    }
}
