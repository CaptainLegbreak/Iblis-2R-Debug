// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B590;
struct UNIT;
struct Object_14050B590
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050B590
int sub_000000014050B590(Object_14050B590* pArg1)
{
    Object_14050B590* pLocal1 = pArg1;
    int nLocal2;
    int nLocal3;
    if (pLocal1 && (nLocal3 = pLocal1->n48, (nLocal2 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x581), sub_000000014063BE40(nLocal2, nLocal3, 8))))
        return 1;
    return 0;
}
