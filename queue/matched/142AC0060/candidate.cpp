// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC0060;
struct Object_142AC0060_1;
struct Object_142AC0060_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142AC0060
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142AC0060
bool sub_0000000142AC0060(void* pArg1, Object_142AC0060* pArg2, Object_142AC0060_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n48, &pArg3->n48);
}
