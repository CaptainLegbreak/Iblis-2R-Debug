// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int BITMANIP_ReadBits(void*, void*, void*, int);   // 0x00000001419F4510

// 0x00000001419F3F20
int BITMANIP_Read(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = BITMANIP_ReadBits(pArg1, pArg2, pArg3, nArg4);
    return nLocal1;
}
