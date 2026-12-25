// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C15F0;
struct Object_1429C15F0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

// 0x00000001429C15F0
void* sub_00000001429C15F0(Object_1429C15F0* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n02 = nArg3;
    return pArg1;
}
