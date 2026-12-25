// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073C7D0;
struct Object_14073C7D0
{
    char _unk0x00[0x20];
    bool b20;                               // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
};

// 0x000000014073C7D0
void sub_000000014073C7D0(Object_14073C7D0* pArg1, unsigned char nArg2)
{
    if (nArg2 && !pArg1->n49)
        pArg1->b20 = !pArg1->n48;
    else if (!nArg2 && pArg1->n49 && !pArg1->n48)
        pArg1->b20 = false;
    pArg1->n49 = nArg2;
}
