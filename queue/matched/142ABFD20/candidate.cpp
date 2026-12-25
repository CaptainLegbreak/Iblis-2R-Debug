// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFD20;
struct Object_142ABFD20_1;
struct Object_142ABFD20_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_142ABFD20
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFD20
bool sub_0000000142ABFD20(void* pArg1, Object_142ABFD20* pArg2, Object_142ABFD20_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n58, &pArg3->n58);
}
