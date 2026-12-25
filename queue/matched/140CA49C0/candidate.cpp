// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0

// 0x0000000140CA49C0
void* sub_0000000140CA49C0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg9);
    if (pLocal1)
        sub_0000000140CC45A0(pArg1, pLocal1, UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x429), 1, 1, nArg8);
    return pLocal1;
}
