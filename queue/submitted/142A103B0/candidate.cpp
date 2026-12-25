// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A103B0;
struct Object_142A103B0
{
    char _unk0x00[0x8C8];
    void* p8C8;                             // 0x8C8
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8

// 0x0000000142A103B0
void* sub_0000000142A103B0()
{
    Object_142A103B0* pLocal1 = g_000000014AFBF2A8;
    return pLocal1->p8C8;
}
