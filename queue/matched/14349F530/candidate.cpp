void sub_0000000145348700(void* pObject);   // 0x0000000145348700

// 0x000000014349F530
void sub_000000014349F530(void** ppObject)
{
    if (*ppObject)
    {
        sub_0000000145348700(*ppObject);
        *ppObject = nullptr;
    }
}
