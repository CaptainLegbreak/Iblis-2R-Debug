// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143171600;
struct Object_143171600
{
    char _unk0x00[0x1F0];
    int n1F0;                               // 0x1F0
};

// 0x0000000143171600
int sub_0000000143171600(Object_143171600* pArg1)
{
    switch (pArg1->n1F0)
    {
    case 0:
        return 96;
    case 1:
        return 32;
    case 2:
        return 64;
    }
    return 0;
}
