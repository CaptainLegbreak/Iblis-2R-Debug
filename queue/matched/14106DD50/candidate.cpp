// The code of 0x000000014106DDA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000141066210(void* pObject);   // 0x0000000141066210

// 0x000000014106DD50
void* sub_000000014106DD50(void* pObject, unsigned int nFlags)
{
    sub_0000000141066210(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x11A0);
    }

    return pObject;
}
