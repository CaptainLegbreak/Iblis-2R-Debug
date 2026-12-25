// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374DE80;
struct Object_14374DE80
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

// 0x000000014374DE80
void sub_000000014374DE80(Object_14374DE80* pArg1, int* pArg2)
{
    if (*pArg2 & 4)
        pArg1->n34 |= 2;
    if (*pArg2 & 8)
        pArg1->n34 |= 16;
}
