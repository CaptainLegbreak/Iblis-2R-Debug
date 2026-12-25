// The code of 0x0000000142CBED50 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000143125980(void* pObject);   // 0x0000000143125980
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142CBEDF0
void* sub_0000000142CBEDF0(void* pObject, unsigned int nFlags)
{
    sub_0000000143125980(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xAB0);
    }

    return pObject;
}
