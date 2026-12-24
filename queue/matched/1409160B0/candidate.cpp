// 0x00000001409160B0  Source/D2Common/Stats/Stats.cpp
// Reads the unit's data-table set and forwards to 0x1402F6E50 (hooked by D2RCore).

struct UNIT;

unsigned char UNITS_GetDataSet(const UNIT* pUnit);   // 0x00000001409F3830
int sub_00000001409116E0(unsigned char nDataFlag, void* pArg); // 0x00000001409116E0

// 0x00000001409160B0
int sub_00000001409160B0_Forward(UNIT* pUnit, void* pArg)
{
    return sub_00000001409116E0(UNITS_GetDataSet(pUnit), pArg);
}
