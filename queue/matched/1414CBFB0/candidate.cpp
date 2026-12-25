// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBFB0;
struct Object_1414CBFB0
{
    char _unk0x00[0x160];
    unsigned char n160;                     // 0x160
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x00000001414CBFB0
void* sub_00000001414CBFB0(Object_1414CBFB0* pArg1)
{
    return sub_000000014033DC20(&pArg1->n160);
}
