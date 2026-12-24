// Starting point from Iblis-2R, Release 0x140A96690 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001434A7050_Stack
{
    unsigned char aUnknown00[0x60];
    unsigned short* pData;
    int nCapacity;
    int nCount;   // entries fill pData from the end down
};

bool sub_0000000140A96560(sub_00000001434A7050_Stack* pStack, int nCount);

// 0x00000001434A7050
int sub_00000001434A7050(sub_00000001434A7050_Stack* pStack, int nValue)
{
    int nCount = pStack->nCount + 1;
    if (sub_0000000140A96560(pStack, nCount))
    {
        pStack->nCount = nCount;
        pStack->pData[pStack->nCapacity - nCount] = static_cast<unsigned short>(nValue);
    }
    return pStack->nCount;
}
