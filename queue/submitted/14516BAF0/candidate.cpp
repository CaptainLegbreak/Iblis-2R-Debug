// The code of 0x0000000145259CB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000145168EA0(void* pObject);   // 0x0000000145168EA0

// 0x000000014516BAF0
void* sub_000000014516BAF0(void* pObject, unsigned int nFlags)
{
    sub_0000000145168EA0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3C0);
    }

    return pObject;
}
