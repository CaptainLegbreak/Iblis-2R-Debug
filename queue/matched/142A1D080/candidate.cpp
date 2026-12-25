// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A17370;
struct Object_142A17370
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A239B0(void*, float, int, int);   // 0x0000000142A239B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A1D080
void sub_0000000142A1D080(float fArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &g_000000014AFBF2D0->nD0;
    sub_0000000142A239B0(pLocal1, fArg1, nArg2, nArg3);
}
