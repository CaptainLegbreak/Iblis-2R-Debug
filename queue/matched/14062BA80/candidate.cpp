// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int sub_00000001405114B0(int);   // 0x00000001405114B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014062BA80
int sub_000000014062BA80(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 1;
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal1)
        return 1;
    if (UnitGetType(pLocal1))
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal2 = sub_00000001405114B0(UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1566));
    if (nLocal2 != UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1567))
        return 0;
    return 1;
}
