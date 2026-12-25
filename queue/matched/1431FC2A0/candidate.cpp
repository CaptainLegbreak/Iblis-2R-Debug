// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FC2A0;
struct Object_1431FC2A0
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};

// 0x00000001431FC2A0
int sub_00000001431FC2A0(Object_1431FC2A0* pArg1)
{
    if (!pArg1)
        return 33;
    ++pArg1->n158;
    return 0;
}
