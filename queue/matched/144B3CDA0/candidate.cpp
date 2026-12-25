// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3CDA0;
struct Object_144B3CDA0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

int sub_0000000144B3A4B0();   // 0x0000000144B3A4B0
int sub_0000000144B3A4D0(int, int);   // 0x0000000144B3A4D0

// 0x0000000144B3CDA0
int sub_0000000144B3CDA0(Object_144B3CDA0* pArg1)
{
    int nLocal1 = sub_0000000144B3A4B0();
    int nLocal2 = sub_0000000144B3A4D0(1, nLocal1);
    if (nLocal2 != 1000)
        pArg1->n2C = nLocal1;
    return nLocal2;
}
