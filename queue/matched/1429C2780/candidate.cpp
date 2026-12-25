// The code of 0x0000000142A238A0 with other addresses and constants; the names are placeholders.
void sub_00000001429C1E00(void* pObject);   // 0x00000001429C1E00
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001429C2780
void* sub_00000001429C2780(void* pObject, unsigned int nFlags)
{
    sub_00000001429C1E00(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3E80);
    }

    return pObject;
}
