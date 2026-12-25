// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern char g_00000001499A92F8[];   // 0x00000001499A92F8
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
bool sub_0000000140A77670(unsigned char, int, int);   // 0x0000000140A77670
void* sub_0000000140A7B540(void*);   // 0x0000000140A7B540
void* sub_0000000140A7B560(void*);   // 0x0000000140A7B560
void* sub_0000000140A7B5E0(void*, void*, void*);   // 0x0000000140A7B5E0

// 0x0000000140A72B50
bool sub_0000000140A72B50(unsigned char nArg1, unsigned char nArg2, int nArg3, UNIT* pArg4)
{
    if (nArg2 > 0)
    {
        int nLocal1 = sub_0000000140A41D30(pArg4);
        if (sub_0000000140A7B5E0(sub_0000000140A7B540(g_00000001499A92F8), sub_0000000140A7B560(g_00000001499A92F8), &nLocal1) != sub_0000000140A7B560(g_00000001499A92F8))
            return true;
    }
    return sub_0000000140A77670(nArg1, nArg3, UNITS_GetUnitClassId(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17A3));
}
