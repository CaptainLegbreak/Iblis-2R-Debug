// The code of 0x0000000141990620 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000141999700(void* pObject);   // 0x0000000141999700
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001419D3E60
void* sub_00000001419D3E60(void* pObject, unsigned int nFlags)
{
    sub_0000000141999700(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3A8);
    }

    return pObject;
}
