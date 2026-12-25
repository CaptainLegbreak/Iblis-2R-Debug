// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFE30;
struct Object_142ABFE30_1;
struct Object_142ABFE30_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_142ABFE30
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFE30
bool sub_0000000142ABFE30(void* pArg1, Object_142ABFE30* pArg2, Object_142ABFE30_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->nA0, &pArg3->nA0);
}
