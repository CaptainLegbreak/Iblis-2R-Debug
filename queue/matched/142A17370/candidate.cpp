// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A17370;
struct Object_142A17370
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A32B20(void*);   // 0x0000000142A32B20

// 0x0000000142A17370
void sub_0000000142A17370()
{
    if (g_000000014AFBF2D0->p10)
        sub_0000000142A32B20(g_000000014AFBF2D0->p10);
}
