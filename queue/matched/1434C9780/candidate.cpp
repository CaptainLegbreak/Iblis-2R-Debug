// 0x00000001434C9780
int sub_00000001434C9780(char* pThis, int nValue)
{
    if (*(int*)(pThis + 0xC) == 0)
    {
        *(int*)(pThis + 0xC) = nValue;
    }
    return nValue;
}
