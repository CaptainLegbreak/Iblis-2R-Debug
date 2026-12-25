// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A61300;
struct Object_144A61300
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_0000000144A67710(void*, void*);   // 0x0000000144A67710

// 0x0000000144A61300
void* sub_0000000144A61300(Object_144A61300* pArg1, void* pArg2)
{
    return sub_0000000144A67710(&pArg1->n88, pArg2);
}
