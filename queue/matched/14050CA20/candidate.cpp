// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Roster;
struct UNIT;
struct Roster
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xFC];
    Roster* p148;                           // 0x148
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
extern unsigned char g_0000000149D809E3;   // 0x0000000149D809E3
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050CA20
int sub_000000014050CA20()
{
    if (g_0000000149D809E3)
        return 1;
    Roster* pLocal1 = sgptRosterList;
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    int nLocal3 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x8CA);
    while (pLocal1)
    {
        if (sub_000000014063BE40(pLocal1->n48, nLocal3, 8))
            return 1;
        pLocal1 = pLocal1->p148;
    }
    return 0;
}
