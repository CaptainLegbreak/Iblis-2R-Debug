// The code of 0x0000000142DF0000 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000142DA3400(void* pObject);   // 0x0000000142DA3400
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142DEFE20
void* sub_0000000142DEFE20(void* pObject, unsigned int nFlags)
{
    sub_0000000142DA3400(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x32250);
    }

    return pObject;
}
