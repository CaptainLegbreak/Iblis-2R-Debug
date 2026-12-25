// The code of 0x0000000143594510 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000143823500(void* pObject);   // 0x0000000143823500

// 0x0000000143823C50
void* sub_0000000143823C50(void* pObject, unsigned int nFlags)
{
    sub_0000000143823500(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x4818);
    }

    return pObject;
}
