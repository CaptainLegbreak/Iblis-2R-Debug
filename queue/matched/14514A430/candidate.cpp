// The code of 0x0000000145259CB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001451472C0(void* pObject);   // 0x00000001451472C0

// 0x000000014514A430
void* sub_000000014514A430(void* pObject, unsigned int nFlags)
{
    sub_00000001451472C0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2B8);
    }

    return pObject;
}
