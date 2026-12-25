// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA2DF0;
struct Object_140FA2DF0
{
    char _unk0x00[0xE50];
    int nE50;                               // 0xE50
};

bool sub_00000001410412E0(int);   // 0x00000001410412E0

// 0x0000000140FA2DF0
bool sub_0000000140FA2DF0(Object_140FA2DF0* pArg1)
{
    return sub_00000001410412E0(pArg1->nE50);
}
