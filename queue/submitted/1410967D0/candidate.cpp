// The code of 0x0000000141096460 with other addresses and constants; the names are placeholders.
void sub_00000001410940F0(void* pObject);   // 0x00000001410940F0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001410967D0
void* sub_00000001410967D0(void* pObject, unsigned int nFlags)
{
    sub_00000001410940F0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x7A8);
    }

    return pObject;
}
