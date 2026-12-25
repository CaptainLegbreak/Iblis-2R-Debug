// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1AE30;
struct Object_142A1AE30_1;
struct Object_142A1AE30_1
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                     // 0x7F0
};
struct Object_142A1AE30
{
    char _unk0x00[0x10];
    Object_142A1AE30_1* p10;                // 0x10
};

extern Object_142A1AE30* g_000000014AFBF2D0;   // 0x000000014AFBF2D0

// 0x0000000142A1AE30
void* sub_0000000142A1AE30()
{
    return &g_000000014AFBF2D0->p10->n7F0;
}
