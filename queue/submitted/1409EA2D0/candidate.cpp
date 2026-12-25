// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EA2D0;
struct Object_1409EA2D0
{
    char _unk0x00[0xBF];
    unsigned char nBF;                      // 0xBF
};

// 0x00000001409EA2D0
int sub_00000001409EA2D0(Object_1409EA2D0* pArg1)
{
    Object_1409EA2D0* pLocal1 = pArg1;
    return pLocal1->nBF + 1;
}
