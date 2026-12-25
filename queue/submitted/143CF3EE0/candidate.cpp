// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF3EE0;
struct Object_143CF3EE0_1;
struct Object_143CF3EE0_1
{
    char _unk0x00[0x160];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x3];
    int n164;                               // 0x164
    short n168;                             // 0x168
};
struct Object_143CF3EE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x158];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x3];
    int n164;                               // 0x164
    short n168;                             // 0x168
};

extern char g_00000001485EA008[];   // 0x00000001485EA008
void* sub_0000000143CF3E00(void*, void*);   // 0x0000000143CF3E00

// 0x0000000143CF3EE0
void* sub_0000000143CF3EE0(Object_143CF3EE0* pArg1, Object_143CF3EE0_1* pArg2)
{
    sub_0000000143CF3E00(pArg1, pArg2);
    pArg1->p00 = g_00000001485EA008;
    pArg1->n160 = pArg2->n160;
    pArg1->n164 = pArg2->n164;
    pArg1->n168 = pArg2->n168;
    return pArg1;
}
