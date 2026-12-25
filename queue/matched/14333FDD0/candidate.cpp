// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14333FDD0;
struct Object_14333FDD0_1;
struct Object_14333FDD0
{
    char _unk0x00[0x10];
};
struct Object_14333FDD0_1
{
    char _unk0x00[0xA8];
    Object_14333FDD0 tA8;                   // 0xA8
};

// 0x000000014333FDD0
void sub_000000014333FDD0(Object_14333FDD0_1* pArg1, Object_14333FDD0* pArg2)
{
    *pArg2 = pArg1->tA8;
}
