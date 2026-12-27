// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B8C050_1;
struct Object_140B8C050_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA7];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};

extern char g_0000000145D00980[];   // 0x0000000145D00980
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B8C050
void Ravine(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8C050_1* pLocal1 = (Object_140B8C050_1*)pArg2->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    int nLocal3 = 0;
    int nLocal4 = nLocal2;
    int nLocal5 = nLocal3;
    int nLocal6 = 0;
    int nLocal7 = pLocal1->nB4 - 2;
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT_TEXT(!(nLocal4 & 1) && !(nLocal7 & 1), "!(nCurrX & 1) && !(nEndY & 1)");
    int nLocal8 = pArg2->eLevelId == 117;
    int nLocal9 = nLocal8 ? 957 : 881;
    int nLocal10 = nLocal8 ? 969 : 893;
    while (nLocal4 != nLocal6 || nLocal5 != nLocal7)
    {
        void* pLocal11 = sub_0000000140B818B0(&pLocal1->n08, nLocal4, nLocal5);
        int nLocal12 = *(int*)((char*)&pLocal11 + 0);
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_HALT_ASSERT_TEXT(nLocal12 >= nLocal9 && nLocal12 <= nLocal9 + 11, "(ePresetOld >= ePresetDefCliff) && (ePresetOld <= ePresetDefCliff + 11)");
        int nLocal13 = nLocal12 - nLocal9 + nLocal10;
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal4, nLocal5, nLocal13, -1, 0);
        int nLocal14 = nLocal12 - nLocal9;
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_HALT_ASSERT_TEXT(nLocal14 >= 0 && nLocal14 < 12, "nDir >= 0 && nDir < 12");
        nLocal4 += ((int*)((void**)g_0000000145D00980 + nLocal14))[0] * 2;
        nLocal5 += ((int*)((void**)g_0000000145D00980 + nLocal14))[1] * 2;
    }
    sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal2, nLocal3, nLocal8 ? 982 : 906, -1, 0);
    sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal6, nLocal7, nLocal8 ? 981 : 905, -1, 0);
}
