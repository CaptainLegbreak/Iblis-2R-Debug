// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x141C5F360 and frees the 0x118-byte object when bit 0 of the flags is set.

void sub_00000001412CDED0(void* pObject);   // 0x00000001412CDED0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001413AA980
void* sub_00000001413AA980(void* pObject, unsigned int nFlags)
{
    sub_00000001412CDED0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x118);
    }

    return pObject;
}
