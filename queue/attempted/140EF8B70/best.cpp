struct Object_140EF8B70
{
    char _unk0x00[0x48];
    unsigned int n48;                   // 0x48
};

// 0x0000000140EF8B70
void AITHINK_BaalThroneSetAiParamFlag(Object_140EF8B70** pArg1, int nArg2, int nArg3)
{
    int nResult;
    if (nArg3)
    {
        nResult = (*pArg1)->n48 |= nArg2;
    }
    else
    {
        nResult = (*pArg1)->n48 &= ~nArg2;
    }
}
