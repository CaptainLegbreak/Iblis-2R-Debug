// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADD1C0;
struct UNIT;
struct Object_140ADD1C0
{
    char _unk0x00[0x82];
    short n82;                              // 0x82
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140ADD1C0
int sub_0000000140ADD1C0(UNIT* pArg1)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 826);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD1C0* pLocal3 = (Object_140ADD1C0*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (pLocal3)
            return pLocal3->n82;
    }
    return -1;
}
