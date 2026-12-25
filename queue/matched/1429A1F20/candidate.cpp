// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A1F20;
struct Object_1429A1F20
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x6E];
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x321];
    Object_1429A1F20* p3A0;                 // 0x3A0
};

// 0x00000001429A1F20
bool sub_00000001429A1F20(Object_1429A1F20* pArg1)
{
    return pArg1->n7E && pArg1 == pArg1->p3A0 && !(pArg1->n0C & 0x80000);
}
