// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290

// 0x00000001408CF9E0
void sub_00000001408CF9E0()
{
    UNIT* player = UnitGetControl(sub_0000000140367E00());
    if (0)
        sub_00000001403A6290(&player);
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT(player);
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT(UnitIsInTown(player));
}
