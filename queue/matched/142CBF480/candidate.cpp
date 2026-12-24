// 0x0000000142CBF480  scalar deleting destructor of a 0xA38-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x140E01800), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000142CA1120(void* pObject);   // 0x0000000142CA1120

// 0x0000000142CBF480
void* sub_0000000142CBF480(void* pObject, unsigned int nFlags)
{
    sub_0000000142CA1120(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xA38);
    }

    return pObject;
}
