// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140347880;
struct Object_140347880
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0

// 0x0000000140347880
int sub_0000000140347880(Object_140347880* pArg1)
{
    return sub_0000000140343BF0(&pArg1->n0C, 5);
}
