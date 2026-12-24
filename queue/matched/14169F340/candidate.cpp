// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x1408DD8D0 and frees the 0x3C8-byte object when bit 0 of the flags is set.

void sub_000000014169E980(void* pObject);   // 0x000000014169E980
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x000000014169F340
void* sub_000000014169F340(void* pObject, unsigned int nFlags)
{
    sub_000000014169E980(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3C8);
    }

    return pObject;
}
