// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Roster;
struct Unit_00000001400E7DA0;
struct Roster
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xFC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
int sub_000000014050E130(Roster*, int);   // 0x000000014050E130

// 0x000000014050E180
Unit_00000001400E7DA0* FindUnit(int nArg1)
{
    Roster* pLocal1 = sgptRosterList;
    if (nArg1 == -1)
        return nullptr;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg1 || sub_000000014050E130(pLocal1, nArg1))
            return (Unit_00000001400E7DA0*)pLocal1;
        pLocal1 = pLocal1->p148;
    }
    return nullptr;
}
