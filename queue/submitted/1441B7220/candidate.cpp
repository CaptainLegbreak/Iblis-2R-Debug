// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B7220;
struct Object_1441B7220
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};

int sub_00000001441B71F0(void*);   // 0x00000001441B71F0

// 0x00000001441B7220
int sub_00000001441B7220(Object_1441B7220* pArg1)
{
    if (sub_00000001441B71F0(pArg1))
        return 1;
    return pArg1->n158;
}
