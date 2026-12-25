// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_00000001400E7DA0
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180

// 0x000000014050BDC0
int sub_000000014050BDC0(int nArg1)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
        return pLocal1->n4C;
    return 0;
}
