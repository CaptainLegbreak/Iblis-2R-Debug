// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
int sub_0000000140E6C120(void*, int, void*, void*, void*, int, int);   // 0x0000000140E6C120
int sub_0000000140E75F30(void*, void*, int, int, int, int, void*, int, int, void*);   // 0x0000000140E75F30

// 0x0000000140E69050
int sub_0000000140E69050(void* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4 || UnitGetType(pArg4) != 1)
        return 0;
    if (MonsterUniqueTestFlag(pArg4, 12))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    if (sub_0000000140491100(UNITS_GetSeed(pArg3), 100) >= nLocal1)
        return 0;
    while (pArg3 && UnitGetType(pArg3))
    {
        pArg3 = (UNIT*)sub_0000000140CC44A0(pArg3);
    }
    if (!pArg3)
        return 0;
    int nLocal2 = (unsigned short)(nArg6 & 0xFFFF);
    int nLocal3 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x932);
    int nLocal4 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x931);
    sub_0000000140E75F30(pArg1, pArg4, 13, nLocal2, nLocal4, 0, (void*)sub_0000000140E6C120, 0, nLocal3, nullptr);
    return 1;
}
