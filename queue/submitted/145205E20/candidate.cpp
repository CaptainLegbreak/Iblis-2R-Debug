// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145205E20;
struct Object_145205E20
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF7];
    unsigned char n120;                     // 0x120
};

bool sub_0000000145206C30(void*);   // 0x0000000145206C30

// 0x0000000145205E20
bool sub_0000000145205E20(Object_145205E20* pArg1)
{
    return pArg1->n120 && !sub_0000000145206C30(&pArg1->n28);
}
