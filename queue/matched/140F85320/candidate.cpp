// The code of 0x0000000140F854B0 with other addresses and constants; the names are placeholders.
void sub_0000000140F81C00(void* pObject);   // 0x0000000140F81C00
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000140F85320
void* sub_0000000140F85320(void* pObject, unsigned int nFlags)
{
    sub_0000000140F81C00(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x550);
    }

    return pObject;
}
