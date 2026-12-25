// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409AF480;
struct Object_1409AF480
{
    char _unk0x00[0x18];
    short an18[1];                          // 0x18
    char _unk0x1A[0x4];
    short an1E[1];                          // 0x1E
};

void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180

// 0x00000001409AF480
int sub_00000001409AF480(unsigned char nArg1, int nArg2, unsigned char bDifficultyLevel, int nArg4)
{
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(bDifficultyLevel < (3));
    if (bDifficultyLevel >= 3)
        return 1;
    Object_1409AF480* pLocal1 = (Object_1409AF480*)sub_00000001409AF180(nArg1, nArg2);
    if (!pLocal1)
        return 1;
    if (nArg4 != 0)
        return pLocal1->an1E[(unsigned long long)(unsigned int)bDifficultyLevel];
    else
        return pLocal1->an18[(unsigned long long)(unsigned int)bDifficultyLevel];
}
