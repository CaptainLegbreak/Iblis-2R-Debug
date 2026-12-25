// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A0500;
struct Object_1434A0500
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

int sub_000000014349F570(int);   // 0x000000014349F570

// 0x00000001434A0500
int sub_00000001434A0500(Object_1434A0500* pArg1)
{
    return sub_000000014349F570(pArg1->n10);
}
