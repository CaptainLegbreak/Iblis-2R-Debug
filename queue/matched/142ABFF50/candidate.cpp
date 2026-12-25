// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFF50;
struct Object_142ABFF50_1;
struct Object_142ABFF50_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_142ABFF50
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFF50
bool sub_0000000142ABFF50(void* pArg1, Object_142ABFF50* pArg2, Object_142ABFF50_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n38, &pArg3->n38);
}
