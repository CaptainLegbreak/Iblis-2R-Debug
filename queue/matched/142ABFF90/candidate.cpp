// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFF90;
struct Object_142ABFF90_1;
struct Object_142ABFF90_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_142ABFF90
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFF90
bool sub_0000000142ABFF90(void* pArg1, Object_142ABFF90* pArg2, Object_142ABFF90_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n60, &pArg3->n60);
}
