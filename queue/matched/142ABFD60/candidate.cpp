// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFD60;
struct Object_142ABFD60_1;
struct Object_142ABFD60_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142ABFD60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFD60
bool sub_0000000142ABFD60(void* pArg1, Object_142ABFD60* pArg2, Object_142ABFD60_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n28, &pArg3->n28);
}
