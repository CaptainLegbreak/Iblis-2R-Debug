// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A17370;
struct Object_142A1D130;
struct Object_142A1D130
{
    char _unk0x00[0x978];
    void* p978;                             // 0x978
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A1D130* p10;                  // 0x10
    char _unk0x18[0xB8];
    unsigned char nD0;                      // 0xD0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A25F90(void*, void*);   // 0x0000000142A25F90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A1D130
void sub_0000000142A1D130()
{
    void* pLocal1 = &g_000000014AFBF2D0->nD0;
    sub_0000000142A25F90(pLocal1, g_000000014AFBF2D0->p10->p978);
}
