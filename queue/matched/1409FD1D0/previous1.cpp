// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409FD1D0;
struct Object_1409FD1D0_1;
struct UNIT;
struct Object_1409FD1D0_1
{
    char _unk0x00[0x45];
    unsigned char n45;                      // 0x45
};
struct Object_1409FD1D0
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A00C10(UNIT*);   // 0x0000000140A00C10
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0

// 0x00000001409FD1D0
int sub_00000001409FD1D0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_1409FD1D0* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (sub_0000000140A6F0A0(UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13C3), nullptr))
        {
            nLocal1 = StatsGetCurrentStat(pArg1, 20, 0);
            int nLocal5 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13C6);
            unsigned char nLocal6 = UNITS_GetDataSet((UNIT const*)pArg1);
            Object_1409FD1D0_1* pLocal7 = (Object_1409FD1D0_1*)sub_000000014038E4C0(nLocal6, nLocal5);
            nLocal1 += pLocal7->n45;
            if (nArg2 != 0)
            {
                int nLocal8 = StatsGetCurrentStat(pArg1, 2, 0);
                int nLocal9 = StatsGetCurrentStat(pArg1, 12, 0);
                nLocal9 = nLocal9 > 1 ? nLocal9 : 1;
                nLocal1 = nLocal1 * (nLocal8 - 15) / (nLocal9 << 1);
            }
        }
        break;
    case 1:
        nLocal3 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13D7);
        nLocal4 = UNITS_GetDataSet((UNIT const*)pArg1);
        pLocal2 = (Object_1409FD1D0*)sub_00000001403A85A0(nLocal4, nLocal3);
        if (pLocal2)
        {
            unsigned char nLocal10 = pLocal2->n84;
            if (nLocal10 == 1 || !nLocal10 && sub_0000000140A00C10(pArg1))
                nLocal1 = StatsGetCurrentStat(pArg1, 20, 0);
        }
    }
    return nLocal1 < 75 ? nLocal1 : 75;
}
