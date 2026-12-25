struct Object_14349FA00_Item
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_14349FA00
{
    char _unk0x00[8];
    Object_14349FA00_Item* p08;             // 0x08
    unsigned short* p10;                    // 0x10
};

// 0x000000014349FA00
int sub_000000014349FA00(Object_14349FA00* pArg1, unsigned int nArg2)
{
    unsigned int nIndex = nArg2 & 0x0FFFFFFF;
    switch ((int)(nArg2 >> 28))
    {
    case 0:
    case 1:
    case 3:
    case 6:
    case 7:
    case 14:
        return 1;
    case 4:
    case 8:
    {
        int nResult;
        if (nIndex == 0)
            nResult = 0;
        else
            nResult = ((unsigned int*)pArg1->p08)[nIndex];
        return nResult;
    }
    case 2:
    {
        int nResult;
        if (nIndex == 0)
            nResult = 0;
        else
            nResult = pArg1->p08[nIndex].n00;
        return nResult;
    }
    case 5:
    case 9:
        return pArg1->p10[nIndex];
    default:
        return 0;
    }
}
