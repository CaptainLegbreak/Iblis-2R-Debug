// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444793F0;
struct Object_1444793F0
{
    char _unk0x00[0x29EB0];
    int n29EB0;                             // 0x29EB0
    char _unk0x29EB4[0x3810];
    int n2D6C4;                             // 0x2D6C4
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    int n2D6D0;                             // 0x2D6D0
    int n2D6D4;                             // 0x2D6D4
    int n2D6D8;                             // 0x2D6D8
    int n2D6DC;                             // 0x2D6DC
    int n2D6E0;                             // 0x2D6E0
    int n2D6E4;                             // 0x2D6E4
};

// 0x00000001444793F0
void sub_00000001444793F0(Object_1444793F0* pArg1)
{
    if (pArg1->n2D6E0 != 0)
    {
        pArg1->n29EB0 = pArg1->n2D6E4;
        pArg1->n2D6E0 = 0;
    }
    if (pArg1->n2D6D0 != 0)
    {
        pArg1->n2D6C4 = pArg1->n2D6D4;
        pArg1->n2D6C8 = pArg1->n2D6D8;
        pArg1->n2D6CC = pArg1->n2D6DC;
    }
}
