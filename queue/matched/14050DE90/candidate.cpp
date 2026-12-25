// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050DE90;
struct Unit_00000001400E7DA0;
struct Object_14050DE90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
};

extern Object_14050DE90 g_0000000149D808C0[];   // 0x0000000149D808C0
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014050DE90
void sub_000000014050DE90(int nArg1, int nArg2, int nArg3)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        pLocal1->n80 = nArg2;
        pLocal1->n84 = nArg3;
        return;
    }
    LogWrite((char const*)"Roster", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x779, (char const*)"RosterLinkTownPortal - Arrived before we have a roster entry");
    unsigned char nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < 8; ++nLocal3)
    {
        if (g_0000000149D808C0[nLocal3].n00 == 0)
        {
            nLocal2 = 1;
            g_0000000149D808C0[nLocal3].n00 = nArg1;
            g_0000000149D808C0[nLocal3].n04 = nArg2;
            g_0000000149D808C0[nLocal3].n08 = nArg3;
            break;
        }
    }
    if (!nLocal2)
        LogWrite((char const*)"Roster", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x789, (char const*)"RosterLinkTownPortal - Unable to defer town portal id linkage.");
}
