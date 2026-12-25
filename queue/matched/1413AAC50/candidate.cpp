// The code of 0x00000001413AAE80 with other addresses and constants; the names are placeholders.
void sub_00000001412CE1A0(void* pObject);   // 0x00000001412CE1A0
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001413AAC50
void* sub_00000001413AAC50(void* pObject, unsigned int nFlags)
{
    sub_00000001412CE1A0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x468);
    }

    return pObject;
}
