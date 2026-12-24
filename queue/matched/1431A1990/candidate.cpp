// 0x00000001431A1990  scalar deleting destructor of a 0x2C8-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x14101B370), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_000000014319BF70(void* pObject);   // 0x000000014319BF70

// 0x00000001431A1990
void* sub_00000001431A1990(void* pObject, unsigned int nFlags)
{
    sub_000000014319BF70(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2C8);
    }

    return pObject;
}
