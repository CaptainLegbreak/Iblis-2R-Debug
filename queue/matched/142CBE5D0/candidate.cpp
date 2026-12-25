// The code of 0x0000000142CBE670 with other addresses and constants; the names are placeholders.
void sub_00000001430DF250(void* pObject);   // 0x00000001430DF250
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142CBE5D0
void* sub_0000000142CBE5D0(void* pObject, unsigned int nFlags)
{
    sub_00000001430DF250(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x620);
    }

    return pObject;
}
