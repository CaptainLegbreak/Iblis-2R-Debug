// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDFB0;
struct Object_1433DDFB0
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

// 0x00000001433DDFB0
bool sub_00000001433DDFB0(Object_1433DDFB0* pArg1)
{
    return (pArg1->n08 & 0x11) == 0 ? true : false;
}
