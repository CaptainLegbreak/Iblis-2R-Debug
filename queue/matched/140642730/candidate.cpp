// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140642730;
struct Object_140642730
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

// 0x0000000140642730
void sub_0000000140642730(Object_140642730* pArg1)
{
    if (pArg1->n48 != 0)
        return;
    pArg1->n48 = 1;
}
