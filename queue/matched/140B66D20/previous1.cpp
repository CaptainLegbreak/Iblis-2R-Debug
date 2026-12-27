// Marks the empty cells at the borders of an outdoor level, from each of its corners inwards.
// iblis: std:c++17
struct D2DrlgGridStrc
{
    char ab00[0x18];                        // 0x00
};
struct D2DrlgOutdoorStrc
{
    char ab00[0x58];                        // 0x00
    D2DrlgGridStrc tGrid;                   // 0x58
    char ab70[0x40];                        // 0x70
    int nWidth;                             // 0xB0
    int nHeight;                            // 0xB4
};
struct D2DrlgLevelStrc
{
    char ab00[0x18];                        // 0x00
    D2DrlgOutdoorStrc* ptOutdoor;           // 0x18
};
unsigned long long sub_0000000140B818B0(D2DrlgGridStrc* ptGrid, int nX, int nY);   // 0x0000000140B818B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B815D0(D2DrlgGridStrc* ptGrid, int nX, int nY, int nFlag, int nOperation);   // 0x0000000140B815D0
// iblis: differs the records it takes are written out in this unit



// 0x0000000140B66D20
void DRLGOUTPLACE_SetBlankBorderGridCells(D2DrlgLevelStrc* ptLevel)
{
    D2DrlgOutdoorStrc* ptOutdoor = ptLevel->ptOutdoor;
    int anCorners[4][4] = { { 0, 0, 1, 1 }, { 1, 0, -1, 1 }, { 0, 1, 1, -1 }, { 1, 1, -1, -1 } };
    for (int i = 0; i < 4; ++i)
    {
        int nStartX = anCorners[i][0];
        if (nStartX)
            nStartX = ptOutdoor->nWidth - 1;
        int nStartY = anCorners[i][1];
        if (nStartY)
            nStartY = ptOutdoor->nHeight - 1;
        int nStepX = anCorners[i][2];
        int nStepY = anCorners[i][3];
        for (int nY = nStartY;; nY += nStepY)
        {
            int nX = nStartX;
            unsigned long long nFlags = sub_0000000140B818B0(&ptOutdoor->tGrid, nX, nY);
            if (nFlags & 1)
                break;
            for (;; nX += nStepX)
            {
                unsigned long long nCellFlags = sub_0000000140B818B0(&ptOutdoor->tGrid, nX, nY);
                if (nCellFlags & 1)
                    break;
                sub_0000000140B815D0(&ptOutdoor->tGrid, nX, nY, 256, 0);
            }
        }
    }
}
