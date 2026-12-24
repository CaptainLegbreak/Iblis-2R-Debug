// Source/D2Client/Engine/Gfx.cpp
// Rectangle draw: converts (x, y, width, height) to (left, top, right, bottom) for 0x140657AB0 and adds 1.
// Written from the disassembly.

void sub_0000000141002B60(int nLeft, int nTop, int nRight, int nBottom, unsigned char nColor, int nAlpha, int nFlags);   // 0x0000000141002B60

// 0x000000014053B970
void sub_000000014053B970(int nX, int nY, int nWidth, int nHeight, unsigned char nColor, int nAlpha)
{
    sub_0000000141002B60(nX, nY, nX + nWidth, nY + nHeight, nColor, nAlpha, 1);
}
