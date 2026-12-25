// The code of 0x0000000143D0B250 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000143E0B050(void* pObject);   // 0x0000000143E0B050

// 0x0000000143E0B460
void* sub_0000000143E0B460(void* pObject, unsigned int nFlags)
{
    sub_0000000143E0B050(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x5188);
    }

    return pObject;
}
