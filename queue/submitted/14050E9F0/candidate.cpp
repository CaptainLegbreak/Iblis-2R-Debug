// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050E9F0;
struct Roster;
struct Object_14050E9F0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Roster* p08;                            // 0x08
};
struct Roster
{
    char _unk0x00[0x5A];
    unsigned short n5A;                     // 0x5A
    char _unk0x5C[0xEC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050E9F0
void sub_000000014050E9F0(Object_14050E9F0* pArg1)
{
    Roster* pLocal1 = sgptRosterList;
    Roster* pLocal2 = nullptr;
    Roster* pLocal3 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n5A == pArg1->n00)
        {
            pLocal3 = pLocal1;
            if (pLocal2)
            {
                pLocal2->p148 = pLocal1->p148;
                pLocal1 = pLocal2->p148;
            }
            else
            {
                sgptRosterList = pLocal1->p148;
                pLocal1 = sgptRosterList;
            }
            pLocal3->p148 = pArg1->p08;
            pArg1->p08 = pLocal3;
        }
        else
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p148;
        }
    }
}
