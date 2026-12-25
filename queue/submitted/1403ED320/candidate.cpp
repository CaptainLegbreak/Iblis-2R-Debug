// The code of 0x00000001403D94C0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001403EC5E0(void* pObject);   // 0x00000001403EC5E0

// 0x00000001403ED320
void* sub_00000001403ED320(void* pObject, unsigned int nFlags)
{
    sub_00000001403EC5E0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x818);
    }

    return pObject;
}
