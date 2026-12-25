// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014052E260(void*);   // 0x000000014052E260
void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001410F1CB0
void* sub_00000001410F1CB0(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 184;
        pArg3 = (char*)pArg3 - 184;
        MoveFrom(pArg3, sub_000000014052E260(pArg2));
    }
    return pArg3;
}
