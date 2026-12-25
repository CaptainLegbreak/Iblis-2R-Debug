// The code of 0x0000000145259CB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001457C2AE0(void* pObject);   // 0x00000001457C2AE0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001457C7DD0
void* sub_00000001457C7DD0(void* pObject, unsigned int nFlags)
{
    sub_00000001457C2AE0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x660);
    }

    return pObject;
}
