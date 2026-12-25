// The code of 0x0000000143D0B250 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000143D41060(void* pObject);   // 0x0000000143D41060

// 0x0000000143D45F50
void* sub_0000000143D45F50(void* pObject, unsigned int nFlags)
{
    sub_0000000143D41060(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xD28);
    }

    return pObject;
}
