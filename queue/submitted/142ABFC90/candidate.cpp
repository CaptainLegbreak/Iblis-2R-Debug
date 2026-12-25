// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFC90;
struct Object_142ABFC90_1;
struct Object_142ABFC90_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_142ABFC90
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFC90
bool sub_0000000142ABFC90(void* pArg1, Object_142ABFC90* pArg2, Object_142ABFC90_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n90, &pArg3->n90);
}
