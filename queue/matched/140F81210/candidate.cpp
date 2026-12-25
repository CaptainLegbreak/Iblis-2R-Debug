// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F81210;
struct Object_140F81210
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

extern char g_0000000145D926F8[];   // 0x0000000145D926F8

// 0x0000000140F81210
void* sub_0000000140F81210(Object_140F81210* pArg1, int nArg2)
{
    pArg1->p00 = g_0000000145D926F8;
    pArg1->n08 = nArg2;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n28 = 0;
    return pArg1;
}
