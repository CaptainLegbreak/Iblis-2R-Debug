// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A103B0;
struct Object_142A103B0
{
    char _unk0x00[0x8E4];
    unsigned char n8E4;                     // 0x8E4
    unsigned char n8E5;                     // 0x8E5
    unsigned char n8E6;                     // 0x8E6
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8

// 0x0000000142A0FDB0
void sub_0000000142A0FDB0()
{
    Object_142A103B0* pLocal1 = g_000000014AFBF2A8;
    pLocal1->n8E5 = pLocal1->n8E4;
    pLocal1->n8E6 = 0;
}
