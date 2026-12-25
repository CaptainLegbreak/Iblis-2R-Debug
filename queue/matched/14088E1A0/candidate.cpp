// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
void* sub_0000000140698380();   // 0x0000000140698380
void* sub_00000001406B4530();   // 0x00000001406B4530
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x000000014088E1A0
void sub_000000014088E1A0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 0);
        if (!InventoryItemManager::GetItemInCursor() || sub_0000000140698380())
            sub_00000001415DE6A0(pLocal1, 1);
    }
}
