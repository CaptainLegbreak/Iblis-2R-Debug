// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050CC70;
struct UNIT;
struct Object_14050CC70
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050CC70
int sub_000000014050CC70(Object_14050CC70* pArg1)
{
    Object_14050CC70* pLocal1 = pArg1;
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    int nLocal3;
    int nLocal4;
    if (pLocal1 && pLocal2 && (nLocal4 = pLocal1->n48, (nLocal3 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x914), sub_000000014063BE40(nLocal3, nLocal4, 1))))
        return 1;
    return 0;
}
