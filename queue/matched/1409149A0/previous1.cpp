// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409149A0;
struct Object_1409149A0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    float f24;                              // 0x24
};

// 0x00000001409149A0
void sub_00000001409149A0(Object_1409149A0* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    Object_1409149A0* pLocal1 = pArg1;
    if (nArg2 > 0)
        pLocal1->n1C |= 2;
    pLocal1->f24 = (float)nArg2;
}
