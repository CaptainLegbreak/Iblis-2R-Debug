// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC0020;
struct Object_142AC0020_1;
struct Object_142AC0020_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_142AC0020
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142AC0020
bool sub_0000000142AC0020(void* pArg1, Object_142AC0020* pArg2, Object_142AC0020_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n40, &pArg3->n40);
}
