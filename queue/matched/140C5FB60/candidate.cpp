// 0x0000000140C5FB60  scalar deleting destructor of a 0x158-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x14100C4A0), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000140C5DBA0(void* pObject);   // 0x0000000140C5DBA0

// 0x0000000140C5FB60
void* sub_0000000140C5FB60(void* pObject, unsigned int nFlags)
{
    sub_0000000140C5DBA0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x158);
    }

    return pObject;
}
