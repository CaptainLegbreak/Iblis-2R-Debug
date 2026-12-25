// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140A27AE0
bool sub_0000000140A27AE0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return false;
    if (nArg2 < 0)
        return false;
    return UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp", 358) == nArg2;
}
