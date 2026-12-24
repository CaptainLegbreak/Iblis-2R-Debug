// Starting point from Iblis-2R, Release 0x140967A70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143277460_Position
{
    int nX;                                         // 0x00
    int nY;                                         // 0x04
};

struct Table_140967080
{
    char pad0x000[0x148];
    int nX;                                         // 0x148
    int nY;                                         // 0x14C
};

void sub_0000000143275DA0(Table_140967080* pTable, int nKey, int nIndex);   // 0x0000000143275DA0

// 0x0000000143277460
int sub_0000000143277460(sub_0000000143277460_Position* pPosition, Table_140967080* pUnit)
{
    int nX = pPosition->nX << 2;
    int nY = pPosition->nY << 2;
    sub_0000000143275DA0(pUnit, nX >> 8, nY >> 8);
    pUnit->nY = nY;
    pUnit->nX = nX;
    return 0;
}
