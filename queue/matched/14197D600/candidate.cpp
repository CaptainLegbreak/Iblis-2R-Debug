// 0x000000014197D600
void sub_000000014197D600(char* pThis, void** ppValue)
{
    if (*(void**)pThis == *ppValue)
    {
        *(bool*)(pThis + 8) = true;
    }
}
