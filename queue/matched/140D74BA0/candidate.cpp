// The code of 0x0000000140DA9B50 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000140D0B410(void* pObject);   // 0x0000000140D0B410

// 0x0000000140D74BA0
void* sub_0000000140D74BA0(void* pObject, unsigned int nFlags)
{
    sub_0000000140D0B410(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2840);
    }

    return pObject;
}
