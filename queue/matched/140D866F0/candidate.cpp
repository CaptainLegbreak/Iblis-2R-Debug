// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D866F0;
struct Object_140D866F0
{
    char _unk0x00[0x5670];
    short* hParty;                          // 0x5670
};

void* sub_0000000140D88440(void*);   // 0x0000000140D88440
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D866F0
void sub_0000000140D866F0(Object_140D866F0* ptGame)
{
    short* ptSystem = nullptr;
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptGame);
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(!ptGame->hParty);
    ptSystem = (short*)sub_0000000140D88440(sub_0000000141A00380());
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    *ptSystem = 3;
    ptGame->hParty = ptSystem;
}
