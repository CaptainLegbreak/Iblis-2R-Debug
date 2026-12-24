// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404103F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140BB1070  Source/D2Game/Player/PlrMsgCheats.cpp
// The cheat table's "object" entry (D2R-only): identifies (0x14046E8C0) every item of the player's inventory whose
// node kind (0x14038A930) is 1 or 3; the inventory is asserted (line 4422). Handler signature as the cheat table's
// other entries use it: (game, player, arguments).
#include "D2Assert.h"

struct D2GameStrc;
struct D2UnitStrc;
struct D2InventoryStrc;

D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
D2UnitStrc* sub_0000000140A6F520_GetFirstItem(D2InventoryStrc* hInventory);   // 0x0000000140A6F520
D2UnitStrc* sub_0000000140A72320_GetNextItem(D2UnitStrc* pItem);   // 0x0000000140A72320
D2UnitStrc* sub_0000000140A72430(D2UnitStrc* pItem);   // 0x0000000140A72430
int sub_0000000140A725A0(D2UnitStrc* pNode);   // 0x0000000140A725A0
void sub_000000014046E8C0(D2GameStrc* pGame, D2UnitStrc* pPlayer, D2UnitStrc* pItem, int nArg);

// 0x0000000140BB1070
int PLRMSGCHEATS_CheatObject(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    D2InventoryStrc* hInventory = UNITS_GetInventory(pPlayer, __FILE__, __LINE__);
#line 4422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(hInventory);

    for (D2UnitStrc* pNode = sub_0000000140A6F520_GetFirstItem(hInventory); pNode; pNode = sub_0000000140A72320_GetNextItem(pNode))
    {
        D2UnitStrc* pItem = sub_0000000140A72430(pNode);
        if (sub_0000000140A725A0(pNode) == 1 || sub_0000000140A725A0(pNode) == 3)
        {
            sub_000000014046E8C0(pGame, pPlayer, pItem, 0);
        }
    }

    return 1;
}
