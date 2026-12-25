// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0

// 0x000000014048A660
int sub_000000014048A660(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    return pArg2 && UnitGetType(pArg2) == 4 && sub_0000000140A45AB0(nArg1, UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 890)) ? 1 : 0;
}
