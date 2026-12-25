// The code of 0x0000000140FEC530 with other addresses and constants; the names are placeholders.
void sub_000000014101E5F0(void* pObject);   // 0x000000014101E5F0
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001410235F0
void* sub_00000001410235F0(void* pObject, unsigned int nFlags)
{
    sub_000000014101E5F0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x1528);
    }

    return pObject;
}
