// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
void sub_0000000140E8EBD0(void*, void*, void*, int, int, int);   // 0x0000000140E8EBD0

// 0x0000000140E671F0
int sub_0000000140E671F0(void* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    if (UnitGetType(pArg4) != 1)
        return 0;
    if (sub_0000000140A80620(pArg4, 12))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    int nLocal2 = (int)sub_0000000140490FC0(UNITS_GetSeed(pArg3), 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x54E);
    if (nLocal2 >= nLocal1)
        return 0;
    sub_0000000140E8EBD0(pArg1, pArg3, pArg4, 130, 20, 20);
    return 1;
}
