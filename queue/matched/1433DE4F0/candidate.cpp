// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4F0;
struct Object_1433DE4F0
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

// 0x00000001433DE4F0
void sub_00000001433DE4F0(Object_1433DE4F0* pArg1)
{
    pArg1->n08 = (short)(pArg1->n08 & 0x1F);
}
