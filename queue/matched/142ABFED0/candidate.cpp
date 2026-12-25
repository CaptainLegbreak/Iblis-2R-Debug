// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFED0;
struct Object_142ABFED0_1;
struct Object_142ABFED0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142ABFED0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFED0
bool sub_0000000142ABFED0(void* pArg1, Object_142ABFED0* pArg2, Object_142ABFED0_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n30, &pArg3->n30);
}
