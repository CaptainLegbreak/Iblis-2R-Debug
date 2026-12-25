// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEBE20;
struct Object_142EEBE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    float f128;                             // 0x128
};

bool sub_0000000142ED4850(void*);   // 0x0000000142ED4850

// 0x0000000142EEBE20
float sub_0000000142EEBE20(void* pArg1, float fArg2, Object_142EEBE20* pArg3)
{
    if (sub_0000000142ED4850(&pArg3->n08))
        fArg2 += pArg3->f128;
    return fArg2;
}
