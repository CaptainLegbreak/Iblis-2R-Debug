// Scalar deleting destructor, written as a plain function (the compiler's ??_G cannot carry an address marker):
// runs the destructor 0x14084C090 and frees the 0x258-byte object when bit 0 of the flags is set.

void sub_00000001415A0810(void* pObject);   // 0x00000001415A0810
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001415A1CE0
void* sub_00000001415A1CE0(void* pObject, unsigned int nFlags)
{
    sub_00000001415A0810(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x258);
    }

    return pObject;
}
