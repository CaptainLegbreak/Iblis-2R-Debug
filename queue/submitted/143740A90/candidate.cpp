// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143740A90;
struct Object_143740A90
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000143509FA0(void*, void*, void*);   // 0x0000000143509FA0

// 0x0000000143740A90
void* sub_0000000143740A90(Object_143740A90* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143509FA0(&pArg1->n58, pArg2, pArg3);
}
