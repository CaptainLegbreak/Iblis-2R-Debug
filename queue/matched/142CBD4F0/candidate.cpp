// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x140DFE590 and frees the 0xAC0-byte object when bit 0 of the flags is set.

void sub_0000000142C9B520(void* pObject);   // 0x0000000142C9B520
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142CBD4F0
void* sub_0000000142CBD4F0(void* pObject, unsigned int nFlags)
{
    sub_0000000142C9B520(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xAC0);
    }

    return pObject;
}
