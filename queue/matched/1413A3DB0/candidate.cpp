// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x140AE1680 and frees the 0x198-byte object when bit 0 of the flags is set.

void sub_00000001412C57A0(void* pObject);   // 0x00000001412C57A0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001413A3DB0
void* sub_00000001413A3DB0(void* pObject, unsigned int nFlags)
{
    sub_00000001412C57A0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x198);
    }

    return pObject;
}
