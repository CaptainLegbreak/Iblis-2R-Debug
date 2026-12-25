// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Roster;
struct Roster
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
    char _unk0x88[0x22];
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x9D];
    Roster* p148;                           // 0x148
};
#pragma pack(push, 1)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x39];
    int n39;                                // 0x39
};
#pragma pack(pop)

extern Roster* sgptRosterList;   // 0x0000000149D808A0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014050C080(void*);   // 0x000000014050C080

// 0x000000014050DFD0
void* sub_000000014050DFD0(int nArg1)
{
    Roster* pLocal1 = sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->n80 == nArg1 || pLocal1->n84 == nArg1)
        {
            if (sub_0000000140336690() && GetGlobalInitParams()->n39 != 0)
                return sub_000000014050C080(pLocal1);
            else
                return &pLocal1->nAA;
        }
        pLocal1 = pLocal1->p148;
    }
    return nullptr;
}
