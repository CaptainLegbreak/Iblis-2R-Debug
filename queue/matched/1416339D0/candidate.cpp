// The code of 0x000000014169F340 with other addresses and constants; the names are placeholders.
void sub_00000001416337F0(void* pObject);   // 0x00000001416337F0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001416339D0
void* sub_00000001416339D0(void* pObject, unsigned int nFlags)
{
    sub_00000001416337F0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2D0);
    }

    return pObject;
}
