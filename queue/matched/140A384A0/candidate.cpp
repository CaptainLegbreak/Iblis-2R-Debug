// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short COLLISION_GetNearbyMaskedCell(void*, int, int, int);   // 0x0000000140A39E00

// 0x0000000140A384A0
unsigned short sTestCross(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = (unsigned short)(COLLISION_GetNearbyMaskedCell(pArg1, nArg2 - 1, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell(pArg1, nArg2, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell(pArg1, nArg2 + 1, nArg3, nArg4) | COLLISION_GetNearbyMaskedCell(pArg1, nArg2, nArg3 - 1, nArg4) | COLLISION_GetNearbyMaskedCell(pArg1, nArg2, nArg3 + 1, nArg4));
    return (unsigned short)nLocal1;
}
