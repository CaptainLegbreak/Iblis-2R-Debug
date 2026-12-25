// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434422B0;
struct Object_1434422B0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

// 0x00000001434422B0
int sub_00000001434422B0(Object_1434422B0* pArg1)
{
    return pArg1->n50 & 1;
}
