struct D2FixedPointCoords
{
    unsigned int nX;
    unsigned int nY;
};

void sub_0000000140A66210(D2FixedPointCoords tFrom, D2FixedPointCoords tTo, D2FixedPointCoords* pVector, int* pDirection); // 0x0000000140A66210

// 0x0000000140A661D0
int PATH_GetDirectionBetweenFixedPoints(D2FixedPointCoords tFrom, D2FixedPointCoords tTo)
{
    D2FixedPointCoords tVector;
    int nDirection;
    sub_0000000140A66210(tFrom, tTo, &tVector, &nDirection);
    return nDirection;
}
