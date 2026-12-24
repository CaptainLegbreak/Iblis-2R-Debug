// Starting point from Iblis-2R, Release 0x140106450 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Record_1400C5F30 { char unknown[0x4E]; short nState; char gap[0x1B4-0x50]; unsigned char bRequireTarget; char tail[0x1CC-0x1B5]; };
Record_1400C5F30* sub_00000001403A81B0(unsigned char nVersion, int nId); // 0x00000001403A81B0
struct D2UnitStrc { int dwUnitType; int dwClassId; char gap[0x1BD-8]; unsigned char tableIndex; };
void sub_00000001400FFAB0(D2UnitStrc* pUnit, int nState);
inline unsigned char UNITS_GetDataVersion(D2UnitStrc* pUnit) { if (!pUnit) return 0; return pUnit->tableIndex; }
inline int UNITS_GetClassId(D2UnitStrc* pUnit) { if (!pUnit) return -1; return pUnit->dwClassId; }
// 0x000000014062AAA0
int sub_000000014062AAA0(D2UnitStrc* pUnit, void* pCheckOnly)
{
    unsigned char nVersion = UNITS_GetDataVersion(pUnit);
    int nClass = UNITS_GetClassId(pUnit);
    Record_1400C5F30* pRecord = sub_00000001403A81B0(nVersion, nClass);
    if (pRecord && pRecord->nState >= 0)
    {
        if (!pCheckOnly) sub_00000001400FFAB0(pUnit, pRecord->nState);
        else return 0;
    }
    return 1;
}
