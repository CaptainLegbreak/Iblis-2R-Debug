// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
// iblis: differs the function keeps parameters of other sizes
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
void sub_0000000140550480(void*, int);   // 0x0000000140550480
int sub_0000000140729CF0();   // 0x0000000140729CF0
void* sub_0000000140A71480(void*);   // 0x0000000140A71480

// 0x00000001404D66E0
void sub_00000001404D66E0()
{
    if (!sub_0000000140336790() && !InventoryItemManager::GetItemInCursor())
    {
        void* pLocal1 = sub_0000000140A71480(UnitGetControl(sub_0000000140367E00()));
        if (!sub_00000001404032B0(8) && pLocal1)
        {
            if (!sub_00000001404032B0(25))
            {
                sub_0000000140550480(pLocal1, sub_0000000140729CF0());
                return;
            }
            sub_00000001404035E0(25, 1);
        }
    }
}
