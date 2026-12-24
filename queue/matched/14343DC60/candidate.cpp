// 0x000000014343DC60
int sub_000000014343DC60(char* pThis, int nIndex)
{
    return (*(int**)(pThis + 0x18))[nIndex * 2];
}
