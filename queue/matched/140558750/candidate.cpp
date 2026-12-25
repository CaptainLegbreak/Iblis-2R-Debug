// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0

// 0x0000000140558750
unsigned char sub_0000000140558750(void* pArg1, UNIT** pArg2, UNIT** pArg3)
{
    return (unsigned char)(UNITS_GetYPosition(*pArg2) != UNITS_GetYPosition(*pArg3) ? (unsigned int)UNITS_GetYPosition(*pArg2) < UNITS_GetYPosition(*pArg3) ? 1 : 0 : (unsigned int)UNITS_GetXPosition(*pArg2) < UNITS_GetXPosition(*pArg3) ? 1 : 0);
}
