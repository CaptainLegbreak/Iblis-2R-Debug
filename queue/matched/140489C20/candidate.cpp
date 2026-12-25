struct UNIT;
struct D2CoordStrc
{
    int nX;
    int nY;
};
struct Object_1409FF8A0;

unsigned int UnitGetMode(const UNIT* hUnit);   // 0x00000001409F3EF0
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int nArg1);   // 0x000000014039CEC0
void UNITS_GetCoords(UNIT* pArg1, D2CoordStrc* pPoint);   // 0x00000001409F7650
// iblis: differs this caller passes plain pointers
void* UNITS_GetObjectTxtRecordFromObject(UNIT* pArg1);   // 0x00000001409FF8A0
// iblis: differs this caller passes a plain pointer

// 0x0000000140489C20
int SELECT_CheckDoorSideA(UNIT* pOther, UNIT* pUnit)
{
    unsigned int nMode = UnitGetMode(pUnit);
    if (nMode != 0)
        return 0;
    UNIT* pPlayer = UnitGetControl(UnitGetControlIndex());
    D2CoordStrc tPlayer;
    if (pPlayer)
        UNITS_GetCoords(pPlayer, &tPlayer);
    else
    {
        tPlayer.nX = 0;
        tPlayer.nY = 0;
    }
    D2CoordStrc tOther;
    UNITS_GetCoords(pOther, &tOther);
    D2CoordStrc tUnit;
    UNITS_GetCoords(pUnit, &tUnit);
    void* pRecord = UNITS_GetObjectTxtRecordFromObject(pUnit);
    if (*(unsigned char*)((char*)pRecord + 0xfc) == 1)
    {
        if (((unsigned int)tUnit.nY > tOther.nY && (unsigned int)tUnit.nY < tPlayer.nY) ||
            ((unsigned int)tUnit.nY < tOther.nY && (unsigned int)tUnit.nY > (unsigned int)tPlayer.nY))
        {
        }
        else
            return 1;
    }
    else
    {
        if (((unsigned int)tUnit.nX < tOther.nX && (unsigned int)tUnit.nX > tPlayer.nX) ||
            ((unsigned int)tUnit.nX > tOther.nX && (unsigned int)tUnit.nX < (unsigned int)tPlayer.nX))
        {
        }
        else
            return 1;
    }
    return 0;
}
