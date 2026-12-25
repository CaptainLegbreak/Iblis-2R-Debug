// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B80B70;
struct Object_140B80B70
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x0000000140B80B70
void sub_0000000140B80B70(Object_140B80B70* pArg1, int nArg2)
{
    pArg1->n0C |= 1;
    if (nArg2 != 0)
        pArg1->n0C |= 2;
}
