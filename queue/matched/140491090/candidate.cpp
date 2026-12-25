// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280

// 0x0000000140491090
int sub_0000000140491090(D2SeedStrc* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    if (nArg2 & nArg2 - 1)
        return SEED_RollRandomNumber(pArg1) % nArg2;
    else
        return SEED_RollRandomNumber(pArg1) & nArg2 - 1;
}
