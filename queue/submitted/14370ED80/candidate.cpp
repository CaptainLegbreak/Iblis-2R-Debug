// The code of 0x0000000143594510 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_000000014370E0A0(void* pObject);   // 0x000000014370E0A0

// 0x000000014370ED80
void* sub_000000014370ED80(void* pObject, unsigned int nFlags)
{
    sub_000000014370E0A0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x101FA0);
    }

    return pObject;
}
