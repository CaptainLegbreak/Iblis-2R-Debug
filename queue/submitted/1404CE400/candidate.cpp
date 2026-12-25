// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140536270(void*);   // 0x0000000140536270
// iblis: differs this caller does not show the class behind the pointer
void* UNITS_GetInventory(void*, void*, int);   // 0x00000001409F4B40
// iblis: differs this caller does not show the class behind the pointer
void* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404CE400
void sub_00000001404CE400()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1 || !INVENTORYGetHandItem(UNITS_GetInventory(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 699)))
        sub_0000000140536270(nullptr);
}
