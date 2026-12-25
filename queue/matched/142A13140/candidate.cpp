// The code of 0x0000000142A238A0 with other addresses and constants; the names are placeholders.
void sub_0000000142A12F10(void* pObject);   // 0x0000000142A12F10
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142A13140
void* sub_0000000142A13140(void* pObject, unsigned int nFlags)
{
    sub_0000000142A12F10(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x8F0);
    }

    return pObject;
}
