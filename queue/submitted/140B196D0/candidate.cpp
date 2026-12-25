// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B196D0;
struct UNIT;
struct Object_140B196D0
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140B196D0
int sub_0000000140B196D0(UNIT* pArg1, unsigned int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    if (nArg2 >= 16)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterRand.cpp", 81);
    Object_140B196D0* pLocal2 = (Object_140B196D0*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    if (!pLocal2)
        return 0;
    return pLocal2->an15[(unsigned long long)nArg2];
}
