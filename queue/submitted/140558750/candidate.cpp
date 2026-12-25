// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140558750
unsigned char sub_0000000140558750(void* pArg1, UNIT** pArg2, UNIT** pArg3)
{
    return (unsigned char)(UnitGetGameY(*pArg2) != UnitGetGameY(*pArg3) ? (unsigned int)UnitGetGameY(*pArg2) < UnitGetGameY(*pArg3) ? 1 : 0 : (unsigned int)UnitGetGameX(*pArg2) < UnitGetGameX(*pArg3) ? 1 : 0);
}
