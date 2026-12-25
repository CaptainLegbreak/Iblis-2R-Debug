// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
unsigned char sub_000000014056C290(UNIT*);   // 0x000000014056C290
bool sub_000000014056C5A0(int, int, int, unsigned char);   // 0x000000014056C5A0

// 0x000000014056C1E0
unsigned char sub_000000014056C1E0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg1 == -1 || nArg2 < 0 || nArg2 >= 6)
        return 0;
    UNIT* pLocal1 = nArg4 ? (UNIT*)sub_000000014039C7B0(nArg1, nArg2) : (UNIT*)UnitGetFromId(nArg1, nArg2);
    if (pLocal1)
        return sub_000000014056C290(pLocal1);
    else
        return sub_000000014056C5A0(nArg1, nArg2, nArg3, nArg4);
}
