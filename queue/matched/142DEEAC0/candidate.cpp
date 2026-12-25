// The code of 0x0000000142DEEBB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000142DE0560(void* pObject);   // 0x0000000142DE0560

// 0x0000000142DEEAC0
void* sub_0000000142DEEAC0(void* pObject, unsigned int nFlags)
{
    sub_0000000142DE0560(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xBE0);
    }

    return pObject;
}
