// 0x00000001441426C0  scalar deleting destructor of a 0x618-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x1417906F0), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000144142520(void* pObject);   // 0x0000000144142520

// 0x00000001441426C0
void* sub_00000001441426C0(void* pObject, unsigned int nFlags)
{
    sub_0000000144142520(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x618);
    }

    return pObject;
}
