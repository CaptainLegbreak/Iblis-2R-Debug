// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFF10;
struct Object_142ABFF10_1;
struct Object_142ABFF10_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_142ABFF10
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFF10
bool sub_0000000142ABFF10(void* pArg1, Object_142ABFF10* pArg2, Object_142ABFF10_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n50, &pArg3->n50);
}
