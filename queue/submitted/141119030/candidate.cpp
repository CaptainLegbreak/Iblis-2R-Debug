// The code of 0x0000000141118EF0 with other addresses and constants; the names are placeholders.
void sub_000000014110BE70(void* pObject);   // 0x000000014110BE70
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141119030
void* sub_0000000141119030(void* pObject, unsigned int nFlags)
{
    sub_000000014110BE70(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x138);
    }

    return pObject;
}
