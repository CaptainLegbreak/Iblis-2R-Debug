// Starting point from Iblis-2R, Release 0x140281330 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Bits_140281330 { unsigned char* pData; };

extern int g_dwBitMasks[];

struct D2BitBufferStrc;

// 0x0000000140B3BAC0
int sub_0000000140B3BAC0(D2BitBufferStrc* pQuestFlags, int nRow, int nColumn)
{
    Bits_140281330* pptPresetSrce = (Bits_140281330*)pQuestFlags;
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_ASSERT(pptPresetSrce);
    int nBit = nRow * 16 + nColumn;
    return (pptPresetSrce->pData[nBit >> 3] & g_dwBitMasks[nBit & 7]) != 0;
}
