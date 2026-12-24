// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x14061E4F0 and frees the 0x160-byte object when bit 0 of the flags is set.

void sub_0000000140F9EEF0(void* pObject);   // 0x0000000140F9EEF0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000140FA03C0
void* sub_0000000140FA03C0(void* pObject, unsigned int nFlags)
{
    sub_0000000140F9EEF0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x160);
    }

    return pObject;
}
