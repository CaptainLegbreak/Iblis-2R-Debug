// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140627CC0
int sub_0000000140627CC0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xF4C));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = pLocal2->an4E[0];
    if (pLocal2->an4E[1] > pLocal2->an4E[0])
    {
        int nLocal4 = pLocal2->an4E[1];
        D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
        nLocal3 = sub_000000014063A140(pLocal5, nLocal3, nLocal4);
    }
    int nLocal6 = GetUnitCastId(pArg1);
    int nLocal7 = sub_0000000140AF0030(pArg1);
    int nLocal8 = sub_0000000140AF0260(pArg1);
    sub_000000014061BDA0(pArg1, nLocal3, 0, 0, nLocal8, nLocal7, nLocal6, 0, 0);
    return 1;
}
