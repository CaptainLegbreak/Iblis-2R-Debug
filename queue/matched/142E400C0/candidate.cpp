// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E400C0;
struct Object_142E400C0_1;
struct Object_142E400C0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_142E400C0
{
    char _unk0x00[0x341];
    unsigned char n341;                     // 0x341
};

bool sub_0000000142E3EBC0(void*, void*, void*);   // 0x0000000142E3EBC0

// 0x0000000142E400C0
bool sub_0000000142E400C0(Object_142E400C0* pArg1, Object_142E400C0_1* pArg2, void* pArg3)
{
    pArg1->n341 |= pArg2->n50 == 0 ? 1 : 0;
    return sub_0000000142E3EBC0(pArg1, pArg2, pArg3);
}
