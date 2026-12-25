// The code of 0x0000000142DF0000 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
float sub_0000000142DE3390(void*);   // 0x0000000142DE3390

// 0x0000000142DEFD30
void* sub_0000000142DEFD30(void* pObject, unsigned int nFlags)
{
    sub_0000000142DE3390(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x7F0);
    }

    return pObject;
}
