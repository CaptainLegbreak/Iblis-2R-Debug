// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB02B0;
struct Object_140FB02B0_1;
struct Object_140FB02B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
};
struct Object_140FB02B0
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

// 0x0000000140FB02B0
void* sub_0000000140FB02B0(Object_140FB02B0* pArg1, Object_140FB02B0_1* pArg2)
{
    pArg1->p00 = g_0000000145D926F8;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
