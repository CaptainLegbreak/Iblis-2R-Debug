// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct Object_140E7BDC0;
struct UNIT;
struct Object_140E7BDC0
{
    char _unk0x00[0xA8];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x8];
    int anB4[1];                            // 0xB4
};

extern int g_0000000145D71230[];   // 0x0000000145D71230
unsigned long long sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs eight bytes of the result are used here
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
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int ITEMSGetType(void*);   // 0x0000000140A42620
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
void sub_0000000140E79290(void*, void*);   // 0x0000000140E79290
unsigned short sub_0000000140E79510(void*, int);   // 0x0000000140E79510
unsigned short sub_0000000140E7B110(void*, int, int, int, int, int, int);   // 0x0000000140E7B110

// 0x0000000140E7BDC0
int sub_0000000140E7BDC0(UNIT* pArg1, Object_140E7BDC0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned short nLocal4 = sub_0000000140E79510(pArg1, 1);
    unsigned short nLocal5 = sub_0000000140E79510(pArg1, 0);
    if (!nLocal4 || !nLocal5)
        return 0;
    sub_0000000140A3FF10(pArg1, nLocal4);
    sub_0000000140A400A0(pArg1, nLocal5);
    int nPrefixIndex = 0;
    int nSuffixIndex = 0;
    D2SeedStrc* pLocal6 = ITEMS_GetItemSeed(pArg1);
    int nLocal7;
    if (ITEMSGetType(pArg1) == 58)
        nLocal7 = sub_0000000140C16730(pLocal6, 3, 2);
    else
    {
        int nLocal8 = sub_0000000140A3ED90(pLocal6, 8);
        nLocal7 = g_0000000145D71230[nLocal8];
    }
    for (int nLocal9 = 0; nLocal9 < nLocal7; ++nLocal9)
    {
        if (nLocal2 != 0 && nLocal1 != 0)
            break;
        int nLocal10;
        if (nLocal2 != 0)
            nLocal10 = 1;
        else if (nLocal1 != 0)
            nLocal10 = 0;
        else
            nLocal10 = sub_0000000140A3EDD0(pLocal6, 0, 2);
        if (nLocal10 == 0)
        {
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
            D2_ASSERT(nPrefixIndex < 3);
            unsigned short nLocal11 = sub_0000000140E7B110(pArg1, 1, 1, 0, 1, pArg2->anA8[nPrefixIndex], 0);
            if (nLocal11 > 0)
            {
                sub_0000000140A3FBE0(pArg1, nLocal11, nPrefixIndex);
                ++nPrefixIndex;
                if (nPrefixIndex >= 3)
                    nLocal2 = 1;
            }
            else
            {
                nLocal2 = 1;
                --nLocal9;
            }
        }
        else
        {
#line 837 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
            D2_ASSERT(nSuffixIndex < 3);
            unsigned short nLocal12 = sub_0000000140E7B110(pArg1, 1, 1, 0, 0, pArg2->anB4[nSuffixIndex], 0);
            if (nLocal12 > 0)
            {
                sub_0000000140A3FD80(pArg1, nLocal12, nSuffixIndex);
                ++nSuffixIndex;
                if (nSuffixIndex >= 3)
                    nLocal1 = 1;
            }
            else
            {
                nLocal1 = 1;
                --nLocal9;
            }
        }
    }
    if (nPrefixIndex == 0 && nSuffixIndex == 0)
        return 0;
    sub_0000000140A40250(pArg1, 16, 0);
    for (int nLocal13 = 0; nLocal13 < 3; ++nLocal13)
    {
        void* pLocal14 = (void*)sub_000000014095E190(nLocal3, sub_0000000140A3FB10(pArg1, nLocal13));
        if (pLocal14)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal14, 0, 0);
        pLocal14 = (void*)sub_000000014095E190(nLocal3, sub_0000000140A3FCB0(pArg1, nLocal13));
        if (pLocal14)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal14, 0, 0);
    }
    sub_0000000140E79290(pArg1, pArg2);
    return 1;
}
