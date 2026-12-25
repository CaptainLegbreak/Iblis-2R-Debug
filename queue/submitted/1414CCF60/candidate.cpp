// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CCF60;
struct Object_1414CCF60
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x00000001414CCF60
int sub_00000001414CCF60(Object_1414CCF60* pArg1)
{
    return pArg1 ? pArg1->n10 & 0x3FFFFFFF : 0;
}
