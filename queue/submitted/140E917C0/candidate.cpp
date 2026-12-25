// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E917C0;
struct UNIT;
struct Object_140E917C0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    int n34;                                // 0x34
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140E917C0
int sub_0000000140E917C0(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E917C0* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 981) != pArg4->n28)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140E8FF90(pArg2, pArg3);
    if (nLocal1 > pArg4->n20)
        return 0;
    ++pArg4->n34;
    return 0;
}
