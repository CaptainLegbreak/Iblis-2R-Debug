// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414095B0;
struct Object_1414095B0_1;
struct Object_1414095B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1414095B0
{
    char _unk0x00[0x8];
    Object_1414095B0_1* p08;                // 0x08
};

int sub_0000000140343C50(void*, int);   // 0x0000000140343C50

// 0x00000001414095B0
int sub_00000001414095B0(Object_1414095B0* pArg1)
{
    return pArg1->p08 ? sub_0000000140343C50(&pArg1->p08->n08, 5) : 0;
}
