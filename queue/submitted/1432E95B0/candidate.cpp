// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E95B0;
struct Object_1432E95B0
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

// 0x00000001432E95B0
int sub_00000001432E95B0(Object_1432E95B0* pArg1)
{
    return pArg1->n08 >> 5 & 1;
}
