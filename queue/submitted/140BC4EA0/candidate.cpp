// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BC4EA0;
struct Object_140BC4EA0
{
    char _unk0x00[0x2638];
    void* ap2638[1];                        // 0x2638
};

void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20

// 0x0000000140BC4EA0
int sub_0000000140BC4EA0()
{
    Object_140BC4EA0* ptGame = (Object_140BC4EA0*)sub_0000000140B9AAF0();
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame);
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        void* pLocal3 = ptGame->ap2638[nLocal2];
        while (pLocal3)
        {
            ++nLocal1;
            pLocal3 = sub_0000000140C99A20(pLocal3);
        }
    }
    return nLocal1;
}
