// The code of 0x0000000140FEC4E0 with other addresses and constants; the names are placeholders.
void sub_0000000140FE8FD0(void* pObject);   // 0x0000000140FE8FD0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000140FEC490
void* sub_0000000140FEC490(void* pObject, unsigned int nFlags)
{
    sub_0000000140FE8FD0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x218);
    }

    return pObject;
}
