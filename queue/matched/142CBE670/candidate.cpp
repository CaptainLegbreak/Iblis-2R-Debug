// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x140DFE6F0 and frees the 0x1710-byte object when bit 0 of the flags is set.

void sub_0000000142C9E600(void* pObject);   // 0x0000000142C9E600
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142CBE670
void* sub_0000000142CBE670(void* pObject, unsigned int nFlags)
{
    sub_0000000142C9E600(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x1710);
    }

    return pObject;
}
