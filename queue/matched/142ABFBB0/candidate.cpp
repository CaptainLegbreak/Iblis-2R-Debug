// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ABFBB0;
struct Object_142ABFBB0_1;
struct Object_142ABFBB0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142ABFBB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142ABFBB0
bool sub_0000000142ABFBB0(void* pArg1, Object_142ABFBB0* pArg2, Object_142ABFBB0_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n18, &pArg3->n18);
}
