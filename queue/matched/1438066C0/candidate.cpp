// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438066C0;
struct Object_1438066C0
{
    char _unk0x00[0x5C];
    unsigned int n5C;                       // 0x5C
    int n60;                                // 0x60
};

// 0x00000001438066C0
bool sub_00000001438066C0(Object_1438066C0* pArg1)
{
    if (pArg1->n5C < 256 && pArg1->n60 > 0)
        return false;
    else
        return true;
}
