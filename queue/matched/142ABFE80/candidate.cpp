// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFE80;
struct Object_142ABFE80_1;
struct Object_142ABFE80_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_142ABFE80
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFE80
bool sub_0000000142ABFE80(void* pArg1, Object_142ABFE80* pArg2, Object_142ABFE80_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n80, &pArg3->n80);
}
