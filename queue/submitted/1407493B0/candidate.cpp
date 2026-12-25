// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
void* sub_0000000140A6B120(void*);   // 0x0000000140A6B120

// 0x00000001407493B0
void* sub_00000001407493B0(void* pArg1)
{
    return sub_0000000140748EE0(pArg1) ? sub_0000000140A6B120(UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 62)) : (void*)(unsigned long long)(unsigned int)sub_0000000140A6AAC0(UnitGetControl(sub_0000000140367E00()));
}
