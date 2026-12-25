// The code of 0x00000001431A1990 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_000000014319A790(void* pObject);   // 0x000000014319A790
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001431A1940
void* sub_00000001431A1940(void* pObject, unsigned int nFlags)
{
    sub_000000014319A790(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x260);
    }

    return pObject;
}
