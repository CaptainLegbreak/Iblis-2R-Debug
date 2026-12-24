// 0x0000000142DF0000  scalar deleting destructor of a 0x200-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x14100BFB0), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000142DE3B90(void* pObject);   // 0x0000000142DE3B90

// 0x0000000142DF0000
void* sub_0000000142DF0000(void* pObject, unsigned int nFlags)
{
    sub_0000000142DE3B90(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x200);
    }

    return pObject;
}
