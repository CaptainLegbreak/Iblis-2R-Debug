// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AF8870;
struct Object_140AF8870
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    unsigned int n10;                       // 0x10
};

// 0x0000000140AF8870
bool sub_0000000140AF8870(Object_140AF8870* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return true;
    if ((unsigned int)nArg2 % 2)
        return (unsigned int)(nArg2 + 1) / 2 <= pArg1->n10;
    else
        return (unsigned int)nArg2 / 2 <= pArg1->n0C;
}
