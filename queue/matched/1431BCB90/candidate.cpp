// 0x00000001431BCB90  scalar deleting destructor of a 0x248-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x141026C00), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001431B4620(void* pObject);   // 0x00000001431B4620

// 0x00000001431BCB90
void* sub_00000001431BCB90(void* pObject, unsigned int nFlags)
{
    sub_00000001431B4620(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x248);
    }

    return pObject;
}
