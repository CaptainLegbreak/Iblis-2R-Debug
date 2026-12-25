// The code of 0x0000000145259CB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000145282170(void* pObject);   // 0x0000000145282170

// 0x0000000145283A50
void* sub_0000000145283A50(void* pObject, unsigned int nFlags)
{
    sub_0000000145282170(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x288);
    }

    return pObject;
}
