// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140ADC020
int sub_0000000140ADC020(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 731);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return sub_000000014041E790(nLocal2, nLocal1, 7);
}
