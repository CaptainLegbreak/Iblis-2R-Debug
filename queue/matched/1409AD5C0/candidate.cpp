// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AD5C0;
struct Object_1409AD5C0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
};

void sub_00000001409ADB50(unsigned char, void*);   // 0x00000001409ADB50

// 0x00000001409AD5C0
void sub_00000001409AD5C0(unsigned char nArg1, Object_1409AD5C0* pArg2)
{
    if (!(pArg2->n58 & 0x1000000))
        return;
    if (pArg2->n7C == 2 && !(pArg2->n58 & 0x2000000))
        return;
    if (pArg2->n78 > 2)
        sub_00000001409ADB50(nArg1, pArg2);
}
