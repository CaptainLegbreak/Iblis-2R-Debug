// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C0DA0;
struct Object_1429C0DA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

// 0x00000001429C0DA0
void* sub_00000001429C0DA0(Object_1429C0DA0* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n08 = nArg3;
    return pArg1;
}
