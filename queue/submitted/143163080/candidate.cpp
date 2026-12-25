// The code of 0x00000001431870F0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000143145E10(void* pObject);   // 0x0000000143145E10

// 0x0000000143163080
void* sub_0000000143163080(void* pObject, unsigned int nFlags)
{
    sub_0000000143145E10(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x1B38);
    }

    return pObject;
}
