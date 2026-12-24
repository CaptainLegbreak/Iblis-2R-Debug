// Starting point from Iblis-2R, Release 0x140DB5330 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Data_0000000140DB5330 { char pad0[0x2BEC]; int nFirst; int nSecond; int nThird; };
struct Object_0000000140DB5330
{
    char pad0[0x1A8];
    int nState;
    char pad1AC[4];
    Data_0000000140DB5330* pData;
};

// 0x00000001442B0D20
int sub_00000001442B0D20(Object_0000000140DB5330* pObject, int** ppOut)
{
    int* pOut = *ppOut;
    if (!pOut || pObject->nState)
        return 8;
    Data_0000000140DB5330* pData = pObject->pData;
    *pOut = pData->nFirst + (pData->nSecond + pData->nThird * 2) * 2;
    return 0;
}
