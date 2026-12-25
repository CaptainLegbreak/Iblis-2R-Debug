// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_140627400;
struct Record_1400C5F30;
struct UNIT;
struct Object_140627400
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
};

extern int g_0000000145C594D0[];   // 0x0000000145C594D0
extern int g_0000000145C594F8[];   // 0x0000000145C594F8
extern Object_140627400 g_0000000145C59520[];   // 0x0000000145C59520
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140627400
int sub_0000000140627400(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xEA4));
    if (!pLocal2)
        return 1;
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        int nLocal5 = GetUnitCastId(pArg1);
        int nLocal6 = sub_0000000140AF0030(pArg1);
        int nLocal7 = sub_0000000140AF0260(pArg1);
        int nLocal8 = pLocal2->an4E[0];
        sub_000000014061BDA0(pArg1, nLocal8, 0, 0, nLocal7, nLocal6, nLocal5, 0, 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        int nLocal9 = sub_0000000140491090(UNITS_GetSeed(pArg1), 3);
        int nLocal10 = sub_0000000140491090(UNITS_GetSeed(pArg1), 8);
        for (int nLocal11 = 0; nLocal11 < (&g_0000000145C59520[nLocal9])->an00[0]; ++nLocal11)
        {
            int nLocal12 = (&g_0000000145C59520[nLocal9])->an00[nLocal11 + 1] + nLocal10 & 7;
            int nLocal13 = GetUnitCastId(pArg1);
            int nLocal14 = sub_0000000140AF0030(pArg1);
            int nLocal15 = sub_0000000140AF0260(pArg1);
            int nLocal16 = pLocal2->an4E[1];
            UNIT* pLocal17 = (UNIT*)sub_000000014061BDA0(pArg1, nLocal16, 0, 0, nLocal15, nLocal14, nLocal13, 0, 0);
            if (pLocal17)
            {
                int nLocal18 = nLocal4 + g_0000000145C594F8[nLocal12];
                int nLocal19 = nLocal3 + g_0000000145C594D0[nLocal12];
                D2DynamicPathStrc* pLocal20 = sub_00000001409F41F0(pLocal17);
                sub_00000001409EAAD0(pLocal20, nLocal19, nLocal18, 0);
            }
        }
    }
    return 1;
}
