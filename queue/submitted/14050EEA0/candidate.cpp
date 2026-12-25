// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Roster;
struct Roster
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xFC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050EEA0
void sub_000000014050EEA0(int nArg1)
{
    Roster* pLocal1 = sgptRosterList;
    Roster* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg1 && pLocal2)
        {
            pLocal2->p148 = pLocal1->p148;
            pLocal1->p148 = sgptRosterList;
            sgptRosterList = pLocal1;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p148;
    }
}
