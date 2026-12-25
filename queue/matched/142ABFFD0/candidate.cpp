// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFFD0;
struct Object_142ABFFD0_1;
struct Object_142ABFFD0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_142ABFFD0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFFD0
bool sub_0000000142ABFFD0(void* pArg1, Object_142ABFFD0* pArg2, Object_142ABFFD0_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->nA8, &pArg3->nA8);
}
