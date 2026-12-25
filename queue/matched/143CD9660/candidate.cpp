// The code of 0x0000000143CAEBF0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000143CAC5E0(void* pObject);   // 0x0000000143CAC5E0

// 0x0000000143CD9660
void* sub_0000000143CD9660(void* pObject, unsigned int nFlags)
{
    sub_0000000143CAC5E0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2F260);
    }

    return pObject;
}
