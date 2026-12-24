// 0x0000000140DA9B50  scalar deleting destructor of a 0x170-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x1415749A0), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000140DA8E80(void* pObject);   // 0x0000000140DA8E80

// 0x0000000140DA9B50
void* sub_0000000140DA9B50(void* pObject, unsigned int nFlags)
{
    sub_0000000140DA8E80(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x170);
    }

    return pObject;
}
