// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4BD40;
struct Object_142A4BD40_1;
struct Object_142A4BD40_1
{
    char _unk0x00[0x14];
};
struct Object_142A4BD40
{
    char _unk0x00[0xC];
    Object_142A4BD40_1 t0C;                 // 0x0C
};

// 0x0000000142A4BD40
void sub_0000000142A4BD40(Object_142A4BD40* pArg1, Object_142A4BD40_1* pArg2)
{
    pArg1->t0C = *pArg2;
}
