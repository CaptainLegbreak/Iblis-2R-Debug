// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
void sub_00000001404B9000();   // 0x00000001404B9000
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
namespace InventoryItemManager { 
void* GetItemInCursor();   // 0x000000014054CA80
}
void sub_00000001406989D0();   // 0x00000001406989D0

// 0x0000000140698970
void sub_0000000140698970()
{
    if (g_0000000149E89ACC == 3)
    {
        return;
    }
    if (g_0000000149E89ACC == 2)
    {
        sub_0000000140536270((UNIT*)InventoryItemManager::GetItemInCursor());
    }
    if (g_0000000149E89AC8)
    {
        sub_00000001404B9000();
    }
    sub_00000001406989D0();
}
