// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A61230;
struct Object_144A61230
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_0000000144A2AB20(int);   // 0x0000000144A2AB20

// 0x0000000144A61230
bool sub_0000000144A61230(Object_144A61230* pArg1)
{
    return sub_0000000144A2AB20(pArg1->n08);
}
