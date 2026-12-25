// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14184C580;
struct Object_14184C580_1;
struct Object_14184C580_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x48];
};
struct Object_14184C580
{
    Object_14184C580_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x000000014184C580
bool sub_000000014184C580(Object_14184C580* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n0C && pArg1->p00[nArg2].n0C == nArg2;
}
