// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F82270;
struct Object_140F82270
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x5F];
    unsigned char n108;                     // 0x108
};

extern char g_0000000145D926D8[];   // 0x0000000145D926D8
void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_00000001403FCB10(void*);   // 0x00000001403FCB10
float sub_000000014040E250(void*);   // 0x000000014040E250

// 0x0000000140F82270
void sub_0000000140F82270(Object_140F82270* pArg1)
{
    pArg1->p00 = g_0000000145D926D8;
    sub_000000014040E250(&pArg1->n108);
    sub_0000000140386370(&pArg1->nA8);
    sub_0000000140386370(&pArg1->n50);
    sub_00000001403FCB10(pArg1);
}
