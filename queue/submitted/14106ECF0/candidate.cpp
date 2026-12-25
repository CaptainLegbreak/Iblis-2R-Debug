// The code of 0x000000014106ED40 with other addresses and constants; the names are placeholders.
void sub_0000000141067D60(void* pObject);   // 0x0000000141067D60
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x000000014106ECF0
void* sub_000000014106ECF0(void* pObject, unsigned int nFlags)
{
    sub_0000000141067D60(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xA50);
    }

    return pObject;
}
