// 0x00000001430D00B0  scalar deleting destructor of a 0x27A0-byte class
// Written as a plain function (the compiler's ??_G cannot carry an address marker): runs the destructor
// (0x140FC50E0), then frees the object when bit 0 of the flags is set.

typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001430C53D0(void* pObject);   // 0x00000001430C53D0

// 0x00000001430D00B0
void* sub_00000001430D00B0(void* pObject, unsigned int nFlags)
{
    sub_00000001430C53D0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x27A0);
    }

    return pObject;
}
