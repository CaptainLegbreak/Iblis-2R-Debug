// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050EAE0;
struct Roster;
struct Object_14050EAE0
{
    char _unk0x00[0x8];
    Roster* p08;                            // 0x08
    Object_14050EAE0* p10;                  // 0x10
};
struct Roster
{
    char _unk0x00[0x148];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0

// 0x000000014050EDF0
void sub_000000014050EDF0()
{
    Object_14050EAE0* pLocal1 = g_0000000149D808B0;
    Roster* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal2)
            pLocal2->p148 = pLocal1->p08;
        else
        {
            sgptRosterList = pLocal1->p08;
            pLocal2 = pLocal1->p08;
        }
        pLocal1->p08 = nullptr;
        if (pLocal2)
        {
            while (pLocal2->p148)
            {
                pLocal2 = pLocal2->p148;
            }
        }
        pLocal1 = pLocal1->p10;
    }
}
