// Starting point from Iblis-Resurrected, ReleaseAssert 0x14145F9A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143EACFB0  D2CMP\src\CelCmp.cpp
// D2R-only (D2CMP): a field (+0x14) of a cel-compression record that must be of kind 6 (asserted).
#include "D2Assert.h"

struct sub_0000000143EACFB0_Record
{
    int nKind;                                         // +0x00
    char _unk0x04[0x14 - 0x04];
    int n14;                                         // +0x14
};

// 0x0000000143EACFB0
int sub_0000000143EACFB0(sub_0000000143EACFB0_Record* pRecord)
{
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pFile->dwVersion == CELFILE_VERSION);
    return pRecord->n14;
}
