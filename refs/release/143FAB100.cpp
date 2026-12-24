// Starting point from Iblis-Resurrected, ReleaseAssert 0x14150F100 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143FAB100  D2Client\src\UI\Widgets\LootFilterViewModel.cpp
// D2R-only (loot filter): the view model takes the loot filter (0x1401BF9D0) and asserts there is one.
#include "D2Assert.h"

struct LootFilter;

LootFilter* sub_00000001401BF9D0();

struct LootFilterViewModel
{
    LootFilter* m_lootFilterConfig;                           // +0x00

    void sub_0000000143FAB100_Init();
};

// 0x0000000143FAB100
void LootFilterViewModel::sub_0000000143FAB100_Init()
{
    m_lootFilterConfig = sub_00000001401BF9D0();
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    D2_ASSERT(m_lootFilterConfig);
}
