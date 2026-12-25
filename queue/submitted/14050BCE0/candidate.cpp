// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_00000001400E7DA0;
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x48];
    int nId;                                // 0x48
    char _unk0x4C[0xE];
    unsigned short wPartyId;                // 0x5A
};

Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40

// 0x000000014050BCE0
int sub_000000014050BCE0(int nArg1, int nArg2)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    Unit_00000001400E7DA0* pLocal2 = FindUnit(nArg2);
    if (!pLocal1 || !pLocal2)
        return 1;
    if (pLocal1->wPartyId == pLocal2->wPartyId && pLocal1->wPartyId != 0xFFFF)
        return 0;
    if (sub_000000014063BE40(pLocal1->nId, pLocal2->nId, 8))
        return 1;
    return 0;
}
