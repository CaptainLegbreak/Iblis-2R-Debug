// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140530DF0;
struct Object_140530DF0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
};
struct Owner_1407DE680
{
    void Clear();   // 0x0000000140530D10
};

// 0x0000000140530DF0
void sub_0000000140530DF0(void* pArg1)
{
    ((Owner_1407DE680*)(&((Object_140530DF0*)pArg1)->n120))->Clear();
    ((Owner_1407DE680*)(&((Object_140530DF0*)pArg1)->n40))->Clear();
}
