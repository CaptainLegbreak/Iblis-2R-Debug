// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1CFB0;
struct Object_142A1CFB0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

extern Object_142A1CFB0* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
bool sub_0000000142A25820(void*);   // 0x0000000142A25820

// 0x0000000142A1CFB0
bool sub_0000000142A1CFB0()
{
    return sub_0000000142A25820(&g_000000014AFBF2D0->nD0);
}
