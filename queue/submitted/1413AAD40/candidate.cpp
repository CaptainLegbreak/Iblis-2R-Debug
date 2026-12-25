// The code of 0x00000001413AAE80 with other addresses and constants; the names are placeholders.
void sub_00000001412CE260(void* pObject);   // 0x00000001412CE260
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001413AAD40
void* sub_00000001413AAD40(void* pObject, unsigned int nFlags)
{
    sub_00000001412CE260(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x858);
    }

    return pObject;
}
