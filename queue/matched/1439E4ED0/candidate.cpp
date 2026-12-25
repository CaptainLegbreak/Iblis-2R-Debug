// The code of 0x0000000143CAEBF0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001439E8F60(void* pObject);   // 0x00000001439E8F60

// 0x00000001439E4ED0
void* sub_00000001439E4ED0(void* pObject, unsigned int nFlags)
{
    sub_00000001439E8F60(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x4);
    }

    return pObject;
}
