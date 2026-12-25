// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_00000001400E7DA0
{
    char _unk0x00[0x48];
    int nId;                                // 0x48
};

Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40

// 0x000000014050C930
int sub_000000014050C930(int nArg1, int nArg2)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg2);
    if (pLocal1)
    {
        if (nArg1 == pLocal1->nId)
            return 1;
        if (sub_000000014063BE40(pLocal1->nId, nArg1, 1))
            return 1;
    }
    return 0;
}
