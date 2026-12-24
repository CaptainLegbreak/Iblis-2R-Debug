// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EF8B40;
struct Object_140EF8B40
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x0000000140EF8B40
int sub_0000000140EF8B40(Object_140EF8B40** pArg1, int nArg2)
{
    return (*pArg1)->n48 & nArg2;
}
