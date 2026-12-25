// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE380;
struct Object_1433DE380
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

// 0x00000001433DE380
void sub_00000001433DE380(Object_1433DE380* pArg1, int nArg2)
{
    pArg1->n08 = (short)(pArg1->n08 & 0x1F | nArg2 << 5);
}
