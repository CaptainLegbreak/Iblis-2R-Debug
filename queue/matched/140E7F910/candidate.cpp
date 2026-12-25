// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E7F910;
struct Object_140E7F910
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};

void sub_0000000140E7F9F0(void*, void*);   // 0x0000000140E7F9F0

// 0x0000000140E7F910
void sub_0000000140E7F910(Object_140E7F910* ptGame)
{
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    void*** pLocal1 = (void***)(&ptGame->ap21E8[0]);
    void** pLocal2 = *pLocal1;
    for (int nLocal3 = 0; nLocal3 < 10; ++nLocal3)
    {
        if (pLocal2)
        {
            void* pLocal4 = *pLocal2;
            if (pLocal4)
                sub_0000000140E7F9F0(ptGame, pLocal4);
        }
        ++pLocal1;
        pLocal2 = *pLocal1;
    }
}
