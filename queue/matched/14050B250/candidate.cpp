// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Unit_00000001400E7DA0;
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x5A];
    unsigned short wPartyId;                // 0x5A
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void sub_000000014050E990();   // 0x000000014050E990
void sub_000000014050EBE0(int, unsigned short);   // 0x000000014050EBE0
void sub_000000014050ED60();   // 0x000000014050ED60
void sub_000000014050EDA0();   // 0x000000014050EDA0
void sub_000000014050EDF0();   // 0x000000014050EDF0
void sub_000000014050EEA0(int);   // 0x000000014050EEA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050B250
void sub_000000014050B250()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x470);
    Unit_00000001400E7DA0* pLocal3 = FindUnit(nLocal2);
    unsigned short nLocal4;
    if (pLocal3)
        nLocal4 = pLocal3->wPartyId;
    else
        nLocal4 = 0xFFFF;
    sub_000000014050ED60();
    sub_000000014050EDA0();
    sub_000000014050EBE0(nLocal2, nLocal4);
    sub_000000014050EDF0();
    sub_000000014050E990();
    if (nLocal4 == 0xFFFF)
        sub_000000014050EEA0(nLocal2);
}
