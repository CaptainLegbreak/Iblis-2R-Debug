// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F9980;
struct Object_1431F9980_1;
struct Object_1431F9980_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_1431F9980
{
    char _unk0x00[0xD0];
    Object_1431F9980_1* pD0;                // 0xD0
};

// 0x00000001431F9980
int sub_00000001431F9980(Object_1431F9980* pArg1)
{
    if (!pArg1)
        return 35;
    ++pArg1->pD0->n58;
    return 0;
}
