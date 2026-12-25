// The code of 0x0000000142CBD4F0 with other addresses and constants; the names are placeholders.
void sub_0000000142C9A810(void* pObject);   // 0x0000000142C9A810
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142CBCC30
void* sub_0000000142CBCC30(void* pObject, unsigned int nFlags)
{
    sub_0000000142C9A810(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x510);
    }

    return pObject;
}
