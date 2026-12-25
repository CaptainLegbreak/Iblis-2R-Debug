// The code of 0x0000000145259CB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000145785690(void* pObject);   // 0x0000000145785690

// 0x0000000145786DA0
void* sub_0000000145786DA0(void* pObject, unsigned int nFlags)
{
    sub_0000000145785690(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x6A8);
    }

    return pObject;
}
