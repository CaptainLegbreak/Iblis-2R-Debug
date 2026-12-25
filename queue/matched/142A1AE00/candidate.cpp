// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1AE00;
struct Object_142A1AE00
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

extern Object_142A1AE00* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
int sub_0000000142A22140(void*);   // 0x0000000142A22140

// 0x0000000142A1AE00
int sub_0000000142A1AE00()
{
    return sub_0000000142A22140(&g_000000014AFBF2D0->n68);
}
