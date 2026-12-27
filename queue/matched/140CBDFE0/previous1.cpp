// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280

// 0x0000000140CBDFE0
float sub_0000000140CBDFE0(D2SeedStrc* pArg1)
{
    float fLocal1 = 2.3283064e-10f;
    return (float)SEED_RollRandomNumber(pArg1) * 2.3283064e-10f;
}
