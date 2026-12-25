// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
};

void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140626500
int sub_0000000140626500(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD32));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    int nLocal5 = sub_0000000140AF0260(pArg1);
    int nLocal6 = pLocal2->an4E[0];
    sub_000000014061BDA0(pArg1, nLocal6, 0, 0, nLocal5, nLocal4, nLocal3, 0, 0);
    if (pLocal2->an4E[1] >= 0)
    {
        int nLocal7 = pLocal2->an4E[1];
        if (pLocal2->an4E[2] > pLocal2->an4E[1])
        {
            int nLocal8 = pLocal2->an4E[2];
            int nLocal9 = pLocal2->an4E[1];
            D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
            nLocal7 = sub_000000014063A140(pLocal10, nLocal9, nLocal8);
        }
        int nLocal11 = GetUnitCastId(pArg1);
        int nLocal12 = sub_0000000140AF0030(pArg1);
        int nLocal13 = sub_0000000140AF0260(pArg1);
        void* pLocal14 = sub_000000014061BDA0(pArg1, nLocal7, 0, 0, nLocal13, nLocal12, nLocal11, 0, 0);
        if (pLocal14)
            sub_000000014039ECF0(pLocal14);
    }
    return 1;
}
