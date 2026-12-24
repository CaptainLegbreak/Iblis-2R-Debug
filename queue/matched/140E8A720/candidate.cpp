// Ported from D2R 93847 0x0000000140594FD0 by tools/port93847.py (pair: same code, exact). The 93847 comments below are kept.
// Source/D2Game/Objects/ObjMode.cpp
// Runs 0x140436240 with the same arguments, then refills the unit's stamina (stat 10) to its maximum. Written from
// the disassembly.

struct UNIT;
struct D2StatListStrc;

void SKILLS_RemoveStateAndRefreshPassives(unsigned char nDataSet, UNIT* pUnit, int nState, D2StatListStrc* pStatList);   // 0x0000000140BF1460
int STATLIST_GetMaxStaminaFromUnit(UNIT* pUnit);   // 0x0000000140916140
void SetStat(UNIT* pUnit, int nStatId, int nValue, unsigned short nLayer);   // 0x0000000140912620

// 0x0000000140E8A720
void sub_0000000140E8A720(unsigned char nDataSet, UNIT* pUnit, int nState, D2StatListStrc* pStatList)
{
    SKILLS_RemoveStateAndRefreshPassives(nDataSet, pUnit, nState, pStatList);
    const int nMaxStamina = STATLIST_GetMaxStaminaFromUnit(pUnit);
    SetStat(pUnit, 10, nMaxStamina, 0);
}
