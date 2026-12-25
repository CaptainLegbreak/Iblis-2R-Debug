// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A28240;
struct Object_142A28240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0

// 0x0000000142A28240
int sub_0000000142A28240(Object_142A28240* pArg1)
{
    return sub_0000000140343BF0(&pArg1->n08, 0);
}
