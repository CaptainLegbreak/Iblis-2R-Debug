// The code of 0x0000000142A238A0 with other addresses and constants; the names are placeholders.
void sub_00000001429A1820(void* pObject);   // 0x00000001429A1820
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001429C2820
void* sub_00000001429C2820(void* pObject, unsigned int nFlags)
{
    sub_00000001429A1820(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3F8);
    }

    return pObject;
}
