// iblis: eh:sc
// 0x0000000143EB1E60
// Converted from Iblis-Codex's CodecDccNextCell (1.14d) and matched to the D2R disassembly.
struct D2DccHeaderStrc
{
    char _unk0x00[0x10];
};
struct D2DccFrameStrc
{
    int nVar0;                          // 0x00
    int nWidth;                         // 0x04
    int nHeight;                        // 0x08
    int nXOffset;                       // 0x0C
    int nYOffset;                       // 0x10
    char _unk0x14[0x14];                // 0x14
    long long nCellsX;                  // 0x28
    int nCellsY;                        // 0x30
    int bBottomUp;                      // 0x34
};
struct D2DccIterStrc
{
    int nFrame;                         // 0x00
    int nWidth;                         // 0x04
    int nHeight;                        // 0x08
    int nX0;                            // 0x0C
    int nY0;                            // 0x10
    int _unk0x14;                       // 0x14
    long long nCellsX;                  // 0x18
    int nCellsY;                        // 0x20
    int nCellRow;                       // 0x24
    int nCell;                          // 0x28
    int nX;                             // 0x2C
    int nY;                             // 0x30
    int nPixelRow;                      // 0x34
    int nPixel;                         // 0x38
    int nStepX;                         // 0x3C
    int nStepY;                         // 0x40
};
struct D2DccDirStrc
{
    D2DccHeaderStrc* pHeader;           // 0x00
    D2DccFrameStrc* pFrames;            // 0x08
    int nMinX;                          // 0x10
    int nMinY;                          // 0x14
    int nBoxWidth;                      // 0x18
    int nBoxHeight;                     // 0x1C
    int nDir;                           // 0x20
    int nFrames;                        // 0x24
    int nCells;                         // 0x28
    int nCellsTotal;                    // 0x2C
    int nCellsPerRow;                   // 0x30
};

// 0x0000000143EB1E60
int CodecDccNextCell(D2DccDirStrc* pDir, D2DccIterStrc* pIt)
{
    pIt->nX += pIt->nStepX;
    if (pIt->nX < pIt->nWidth)
    {
        pIt->nPixel += pIt->nStepX;
        ++pIt->nCell;
        pIt->nStepX = pIt->nX + 5 < pIt->nWidth ? 4 : pIt->nWidth - pIt->nX;
        return 1;
    }

    pIt->nY += pIt->nStepY;
    if (pIt->nY < pIt->nHeight)
    {
        const int nRemX = -(pIt->nX0 % 4);
        pIt->nX = 0;
        pIt->nStepX = nRemX + 5 < pIt->nWidth ? nRemX + 4 : pIt->nWidth;
        pIt->nPixel = pIt->nPixelRow = pIt->nPixelRow + pIt->nStepY * pIt->nCellsY;
        pIt->nCell = pIt->nCellRow = pIt->nCellRow + pDir->nCellsPerRow;
        pIt->nStepY = pIt->nY + 5 < pIt->nHeight ? 4 : pIt->nHeight - pIt->nY;
        return 1;
    }

    int nFrame = pIt->nFrame + 1;
    pIt->nFrame = nFrame;
    D2DccFrameStrc* pFrame = &pDir->pFrames[nFrame];
    while (true)
    {
        if (pIt->nFrame >= pDir->nFrames)
        {
            return 0;
        }
        if (pFrame->nWidth && pFrame->nHeight)
        {
            break;
        }
        ++pIt->nFrame;
        ++pFrame;
    }

    pIt->nWidth = pFrame->nWidth;
    pIt->nHeight = pFrame->nHeight;
    pIt->nX0 = pFrame->nXOffset - pDir->nMinX;
    pIt->nY0 = pFrame->nYOffset - pDir->nMinY - (pFrame->bBottomUp ? 0 : pFrame->nHeight);
    pIt->nCellsX = pFrame->nCellsX;
    pIt->nCellsY = pFrame->nCellsY;
    pIt->nCell = pIt->nCellRow = pIt->nY0 / 4 * pDir->nCellsPerRow + pIt->nX0 / 4;
    pIt->nX = 0;
    pIt->nY = 0;
    pIt->nPixelRow = 0;
    pIt->nPixel = 0;
    const int nRemX = -(pIt->nX0 % 4);
    const int nRemY = -(pIt->nY0 % 4);
    pIt->nStepX = nRemX + 5 < pIt->nWidth ? nRemX + 4 : pIt->nWidth;
    pIt->nStepY = nRemY + 5 < pIt->nHeight ? nRemY + 4 : pIt->nHeight;
    return 1;
}
