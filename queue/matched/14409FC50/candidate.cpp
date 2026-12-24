void sub_000000014415F950(void* hHandle, unsigned int nValue);   // 0x000000014415F950

// 0x000000014409FC50
int sub_000000014409FC50(void* hHandle)
{
    if (hHandle == (void*)-1)
    {
        return 37;
    }

    sub_000000014415F950(hHandle, 0xFFFFFFFF);
    return 0;
}
