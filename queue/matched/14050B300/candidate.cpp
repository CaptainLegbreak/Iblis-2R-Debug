// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B300;
struct Roster;
struct Object_14050B300
{
    char _unk0x00[0x5A];
    unsigned short n5A;                     // 0x5A
};
struct Roster
{
    char _unk0x00[0x5A];
    unsigned short n5A;                     // 0x5A
    char _unk0x5C[0xEC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050B300
unsigned short sub_000000014050B300(Object_14050B300* pArg1)
{
    Object_14050B300* pLocal1 = pArg1;
    Roster* pLocal2 = sgptRosterList;
    int nLocal3 = 0;
    if (pLocal1)
    {
        while (pLocal2)
        {
            if (pLocal2->n5A == pLocal1->n5A)
                ++nLocal3;
            pLocal2 = pLocal2->p148;
        }
        if (nLocal3 <= 1)
            return 0xFFFF;
        return pLocal1->n5A;
    }
    else
        return 0xFFFF;
}
