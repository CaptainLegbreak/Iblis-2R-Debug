// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D1F00;
struct Object_1452D1F00
{
    char _unk0x00[0xE0];
    int nE0;                                // 0xE0
};

void sub_00000001450398C0();   // 0x00000001450398C0

// 0x00000001452D1F00
unsigned char sub_00000001452D1F00(Object_1452D1F00* pArg1, int nArg2)
{
    if (nArg2 <= 0 || nArg2 > 20)
        sub_00000001450398C0();
    pArg1->nE0 = nArg2;
    return 1;
}
