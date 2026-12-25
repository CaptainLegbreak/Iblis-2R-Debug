// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106FBA0;
struct Object_14106FBA0_1;
struct Object_14106FBA0_1
{
    char _unk0x00[0x10];
};
struct Object_14106FBA0
{
    char _unk0x00[0xA24];
    int nA24;                               // 0xA24
    Object_14106FBA0_1 tA28;                // 0xA28
};

// 0x000000014106FBA0
void sub_000000014106FBA0(Object_14106FBA0* pArg1, Object_14106FBA0_1* pArg2)
{
    pArg1->tA28 = *pArg2;
    pArg1->nA24 = -1;
}
