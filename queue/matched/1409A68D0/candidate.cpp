// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409A68D0_1;
struct Object_1409A68D0_1
{
    char _unk0x00[0x1B8];
    Object_1409A68D0_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x38];
    int n1F8;                               // 0x1F8
};

void* sub_00000001409A66D0(unsigned char, void*, int);   // 0x00000001409A66D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A68D0
void* sub_00000001409A68D0(unsigned char nArg1, DRLG* ptDrlg, int nArg3)
{
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0, "eLevelId != LEVEL_ID_NONE");
    for (Object_1409A68D0_1* pLocal1 = (*(Object_1409A68D0_1 **)&ptDrlg->ptLevelFirst); pLocal1; pLocal1 = pLocal1->p1B8)
    {
        if (pLocal1->n1F8 == nArg3)
            return pLocal1;
    }
    return sub_00000001409A66D0(nArg1, ptDrlg, nArg3);
}
