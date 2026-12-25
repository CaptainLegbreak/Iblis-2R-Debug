// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Roster;
struct Roster
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0xFC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0

// 0x000000014050E2C0
void* sub_000000014050E2C0(void* pArg1, int nArg2, void* pArg3)
{
    Roster* pLocal1 = sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg2)
            return pLocal1;
        if (!strcmp((const char*)(&pLocal1->n00), (const char*)pArg1) && pLocal1->p40 == pArg3)
            return pLocal1;
        pLocal1 = pLocal1->p148;
    }
    return nullptr;
}
