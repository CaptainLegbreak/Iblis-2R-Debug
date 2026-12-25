// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DE0E0;
struct Object_1451DE0E0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};

// 0x00000001451DE0E0
int sub_00000001451DE0E0(Object_1451DE0E0* pArg1)
{
    if (pArg1->n18 == 0)
    {
        pArg1->n1C = 0;
        pArg1->n18 = 1;
    }
    return pArg1->n1C;
}
