// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x141A39000 and frees the 0x1F0-byte object when bit 0 of the flags is set.

void sub_000000014198DEE0(void* pObject);   // 0x000000014198DEE0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141990440
void* sub_0000000141990440(void* pObject, unsigned int nFlags)
{
    sub_000000014198DEE0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x1F0);
    }

    return pObject;
}
