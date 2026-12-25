// The code of 0x00000001414CAF60 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001414C3750(void* pObject);   // 0x00000001414C3750

// 0x00000001414CAFB0
void* sub_00000001414CAFB0(void* pObject, unsigned int nFlags)
{
    sub_00000001414C3750(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x910);
    }

    return pObject;
}
