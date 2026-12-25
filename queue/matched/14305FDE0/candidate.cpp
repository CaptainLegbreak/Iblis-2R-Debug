// The code of 0x00000001430D00B0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_000000014305A920(void* pObject);   // 0x000000014305A920
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014305FDE0
void* sub_000000014305FDE0(void* pObject, unsigned int nFlags)
{
    sub_000000014305A920(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x300);
    }

    return pObject;
}
