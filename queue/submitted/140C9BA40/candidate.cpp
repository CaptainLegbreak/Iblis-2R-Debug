// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_140C9BA40)(void*, void*, void*);
struct Object_140C9BA40;
struct UNIT;
struct Object_140C9BA40
{
    char _unk0x00[0x2238];
    void* ap2238[1];                        // 0x2238
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C9BA40
void sub_0000000140C9BA40(Object_140C9BA40* ptGame, Fn_140C9BA40 pfnIterate, void* pArg3)
{
    UNIT** pLocal1 = (UNIT**)(&ptGame->ap2238[0]);
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame && pfnIterate);
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        UNIT* pLocal3 = *pLocal1;
        while (pLocal3)
        {
            if (!StatsGetState(pLocal3, 7) && !StatsGetState(pLocal3, 186))
                pfnIterate(ptGame, pLocal3, pArg3);
            pLocal3 = (UNIT*)sub_0000000140C99A20(pLocal3);
        }
        ++pLocal1;
    }
}
