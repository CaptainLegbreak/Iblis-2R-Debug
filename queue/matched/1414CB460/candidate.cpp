// The code of 0x00000001414CAF60 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000141550B40(void* pObject);   // 0x0000000141550B40

// 0x00000001414CB460
void* sub_00000001414CB460(void* pObject, unsigned int nFlags)
{
    sub_0000000141550B40(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x900);
    }

    return pObject;
}
