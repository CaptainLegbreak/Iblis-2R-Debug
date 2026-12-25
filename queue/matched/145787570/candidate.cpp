// The code of 0x0000000145259CB0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000145786210(void* pObject);   // 0x0000000145786210

// 0x0000000145787570
void* sub_0000000145787570(void* pObject, unsigned int nFlags)
{
    sub_0000000145786210(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3D8);
    }

    return pObject;
}
