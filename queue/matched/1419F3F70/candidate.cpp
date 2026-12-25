int BITMANIP_ReadBits(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001419F4510

// 0x00000001419F3F70
int BITMANIP_ReadSigned(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nValue = BITMANIP_ReadBits(pArg1, pArg2, pArg3, nArg4);
    if ((unsigned long long)pArg2 < 0x20 && (nValue & (1 << ((long long)pArg2 - 1))))
    {
        nValue |= ((1 << (long long)pArg2) - 1) ^ 0xFFFFFFFF;
    }
    return nValue;
}
