// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA2E60;
struct Object_140FA2E60_1;
struct Object_140FA2E60_1
{
    char _unk0x00[0xC];
};
struct Object_140FA2E60
{
    char _unk0x00[0xD40];
    Object_140FA2E60_1 tD40;                // 0xD40
    float fD4C;                             // 0xD4C
    float fD50;                             // 0xD50
    char _unk0xD54[0xFC];
    int nE50;                               // 0xE50
};

void sub_000000014103F970(int, void*, float, float);   // 0x000000014103F970

// 0x0000000140FA2E60
void sub_0000000140FA2E60(Object_140FA2E60* pArg1, Object_140FA2E60_1* pArg2, float fArg3)
{
    pArg1->tD40 = *pArg2;
    pArg1->fD4C = fArg3;
    sub_000000014103F970(pArg1->nE50, &pArg1->tD40, pArg1->fD4C, pArg1->fD50);
}
