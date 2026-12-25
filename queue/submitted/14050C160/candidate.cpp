// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Roster;
struct UNIT;
struct Roster
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xE];
    unsigned short n5A;                     // 0x5A
    char _unk0x5C[0xEC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
int sub_00000001403A00A0(UNIT*);   // 0x00000001403A00A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050C160
int sub_000000014050C160(UNIT* pArg1)
{
    Roster* pLocal1 = sgptRosterList;
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x7BF);
    unsigned short nLocal3 = sub_00000001403A00A0(pArg1);
    if (nLocal3 == 0xFFFF)
        return 0;
    while (pLocal1)
    {
        if (pLocal1->n5A == nLocal3 && pLocal1->n48 != nLocal2)
            return 1;
        pLocal1 = pLocal1->p148;
    }
    return 0;
}
