struct D2FixedPointCoords
{
    unsigned int nX;
    unsigned int nY;
};

void sub_0000000140A66210(D2FixedPointCoords tFrom, D2FixedPointCoords tTo, D2FixedPointCoords* pVector, int* pDirection); // 0x0000000140A66210

// 0x0000000140A65140
int PATH_GetDirectionBetweenPoints(int nFromX, int nFromY, int nToX, int nToY)
{
    const D2FixedPointCoords tFrom{(static_cast<unsigned int>(nFromX) << 16) + 0x8000, (static_cast<unsigned int>(nFromY) << 16) + 0x8000};
    const D2FixedPointCoords tTo{(static_cast<unsigned int>(nToX) << 16) + 0x8000, (static_cast<unsigned int>(nToY) << 16) + 0x8000};
    D2FixedPointCoords tVector;
    int nDirection;
    sub_0000000140A66210(tFrom, tTo, &tVector, &nDirection);
    return nDirection;
}
