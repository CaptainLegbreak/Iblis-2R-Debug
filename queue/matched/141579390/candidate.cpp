// The code of 0x00000001415A1CE0 with other addresses and constants; the names are placeholders.
void sub_0000000141575CB0(void* pObject);   // 0x0000000141575CB0
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141579390
void* sub_0000000141579390(void* pObject, unsigned int nFlags)
{
    sub_0000000141575CB0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x4B8);
    }

    return pObject;
}
