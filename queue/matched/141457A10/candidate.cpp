// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141457A10;
struct Object_141457A10
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
};

void* sub_0000000141456810(void*, void*);   // 0x0000000141456810

// 0x0000000141457A10
void* sub_0000000141457A10(Object_141457A10* pArg1, void* pArg2)
{
    sub_0000000141456810(pArg2, &pArg1->n11C);
    return pArg2;
}
