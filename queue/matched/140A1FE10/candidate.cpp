// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x140B03BF0 and frees the 0x298-byte object when bit 0 of the flags is set.

void sub_0000000140A1B2D0(void* pObject);   // 0x0000000140A1B2D0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000140A1FE10
void* sub_0000000140A1FE10(void* pObject, unsigned int nFlags)
{
    sub_0000000140A1B2D0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x298);
    }

    return pObject;
}
