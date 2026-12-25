// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BankPanel;
struct D2InventoryStrc;
struct Object_14074C0B0;
struct UNIT;
struct sub_00000001415FBD30_Object;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140746760(BankPanel*, UNIT*);   // 0x0000000140746760
bool sub_0000000140748E60(void*);   // 0x0000000140748E60
bool sub_0000000140748EA0(void*);   // 0x0000000140748EA0
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
int sub_0000000140A6AE60(void*);   // 0x0000000140A6AE60
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0

// 0x00000001407477E0
void sub_00000001407477E0(BankPanel* pArg1)
{
    Object_14074C0B0* pLocal1 = (Object_14074C0B0*)sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
    if (pLocal1 && sub_000000014074C0B0(pLocal1))
    {
        UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
        D2InventoryStrc* pLocal3 = UNITS_GetInventory(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 137);
        if (sub_0000000140748E60(pArg1) && !sub_0000000140A6AD30(pLocal3) || sub_0000000140748EA0(pArg1) && !sub_0000000140A6AE60(pLocal3))
        {
            sub_00000001415FBDC0((sub_00000001415FBD30_Object*)pLocal1, 0);
            sub_0000000140746760(pArg1, pLocal2);
        }
    }
}
