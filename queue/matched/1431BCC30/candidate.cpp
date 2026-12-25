// The code of 0x00000001431BCB90 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001431B57A0(void* pObject);   // 0x00000001431B57A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001431BCC30
void* sub_00000001431BCC30(void* pObject, unsigned int nFlags)
{
    sub_00000001431B57A0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x490);
    }

    return pObject;
}
