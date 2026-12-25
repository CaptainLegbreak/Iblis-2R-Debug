// The code of 0x0000000142D512E0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000142D8E9A0(void* pObject);   // 0x0000000142D8E9A0

// 0x0000000142D92D00
void* sub_0000000142D92D00(void* pObject, unsigned int nFlags)
{
    sub_0000000142D8E9A0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x128);
    }

    return pObject;
}
