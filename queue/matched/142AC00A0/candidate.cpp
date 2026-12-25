// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC00A0;
struct Object_142AC00A0_1;
struct Object_142AC00A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_142AC00A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x0000000142AC00A0
bool sub_0000000142AC00A0(void* pArg1, Object_142AC00A0* pArg2, Object_142AC00A0_1* pArg3)
{
    return sub_0000000141013AF0(&pArg2->n88, &pArg3->n88);
}
