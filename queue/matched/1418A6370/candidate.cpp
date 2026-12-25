// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418A6370;
struct Object_1418A6370_1;
struct Object_1418A6370_1
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A6370
{
    Object_1418A6370_1* p00;                // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
};

// 0x00000001418A6370
int sub_00000001418A6370(Object_1418A6370* pArg1)
{
    if (pArg1->n14 == -1)
        return 0;
    return pArg1->p00[pArg1->n14].n34;
}
