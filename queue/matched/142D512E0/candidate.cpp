// 0x0000000142D512E0  scalar deleting destructor of a 0x3F0-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x1417A6AF0), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000142D50390(void* pObject);   // 0x0000000142D50390

// 0x0000000142D512E0
void* sub_0000000142D512E0(void* pObject, unsigned int nFlags)
{
    sub_0000000142D50390(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3F0);
    }

    return pObject;
}
