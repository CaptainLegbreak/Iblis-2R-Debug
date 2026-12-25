// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    TARGET_LISTNO_TOTAL = 10,
};
struct Object_140E800B0;
struct Object_140E800B0
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};

// 0x0000000140E800B0
void* sub_0000000140E800B0(Object_140E800B0* ptGame, int nListNo)
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return nullptr;
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(nListNo < TARGET_LISTNO_TOTAL);
    if (nListNo >= 10)
        return nullptr;
    return ptGame->ap21E8[nListNo];
}
