// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C99C80;
struct Object_140C9ED20;
struct Object_140C99C80
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14C];
    Object_140C99C80* p158;                 // 0x158
};
struct Object_140C9ED20
{
    char _unk0x00[0x3638];
    unsigned char n3638;                    // 0x3638
};

void* sub_0000000140C9ED20(int, Object_140C9ED20*, int);   // 0x0000000140C9ED20

// 0x0000000140C99C80
void* SUNIT_GetServerUnit(Object_140C9ED20* ptGame, int nArg2, int nArg3)
{
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    Object_140C99C80** pLocal1;
    if (nArg2 == 5)
        pLocal1 = (Object_140C99C80**)(&ptGame->n3638);
    else
        pLocal1 = (Object_140C99C80**)sub_0000000140C9ED20(nArg2, ptGame, nArg3);
    if (!pLocal1)
        return nullptr;
    Object_140C99C80* pLocal2 = *pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n08 == nArg3)
            return pLocal2;
        pLocal2 = pLocal2->p158;
    }
    return nullptr;
}
