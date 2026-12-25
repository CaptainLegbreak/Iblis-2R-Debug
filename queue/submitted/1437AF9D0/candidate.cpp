// The code of 0x0000000143594510 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001437AF850(void* pObject);   // 0x00000001437AF850

// 0x00000001437AF9D0
void* sub_00000001437AF9D0(void* pObject, unsigned int nFlags)
{
    sub_00000001437AF850(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x1690);
    }

    return pObject;
}
