// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned int GetFlag_1403F5E10(UNIT*);   // 0x000000014088BF30

// 0x000000014088B0C0
bool sub_000000014088B0C0(UNIT* pArg1)
{
    return (GetFlag_1403F5E10(pArg1) & 6) != 0 ? true : false;
}
