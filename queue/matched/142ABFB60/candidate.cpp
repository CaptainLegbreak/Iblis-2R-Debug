// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFB60;
struct Object_142ABFB60_1;
struct Object_142ABFB60_1
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_142ABFB60
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFB60
bool sub_0000000142ABFB60(void* pArg1, Object_142ABFB60* pArg2, Object_142ABFB60_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n98, &pArg3->n98);
}
