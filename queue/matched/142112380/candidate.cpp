// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x140B65DD0 and frees the 0x308-byte object when bit 0 of the flags is set.

void sub_00000001420FEEF0(void* pObject);   // 0x00000001420FEEF0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142112380
void* sub_0000000142112380(void* pObject, unsigned int nFlags)
{
    sub_00000001420FEEF0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x308);
    }

    return pObject;
}
