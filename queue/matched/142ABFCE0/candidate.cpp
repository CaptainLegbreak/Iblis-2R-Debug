// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFCE0;
struct Object_142ABFCE0_1;
struct Object_142ABFCE0_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_142ABFCE0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFCE0
bool sub_0000000142ABFCE0(void* pArg1, Object_142ABFCE0* pArg2, Object_142ABFCE0_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n78, &pArg3->n78);
}
