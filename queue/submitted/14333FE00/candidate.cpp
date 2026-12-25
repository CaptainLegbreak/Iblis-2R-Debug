// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14333FE00;
struct Object_14333FE00_1;
struct Object_14333FE00
{
    char _unk0x00[0x10];
};
struct Object_14333FE00_1
{
    char _unk0x00[0xC8];
    Object_14333FE00 tC8;                   // 0xC8
};

// 0x000000014333FE00
void sub_000000014333FE00(Object_14333FE00_1* pArg1, Object_14333FE00* pArg2)
{
    *pArg2 = pArg1->tC8;
}
