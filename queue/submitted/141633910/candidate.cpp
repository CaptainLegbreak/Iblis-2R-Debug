// The code of 0x000000014169F340 with other addresses and constants; the names are placeholders.
void sub_0000000141633720(void* pObject);   // 0x0000000141633720
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141633910
void* sub_0000000141633910(void* pObject, unsigned int nFlags)
{
    sub_0000000141633720(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2E0);
    }

    return pObject;
}
