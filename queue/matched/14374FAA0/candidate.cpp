// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374FAA0;
struct Object_14374FAA0
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

// 0x000000014374FAA0
void sub_000000014374FAA0(Object_14374FAA0* pArg1, int* pArg2)
{
    if ((*pArg2 & 8) != 0)
        pArg1->n34 = (unsigned char)(pArg1->n34 | 0x10);
}
