// The code of 0x0000000141990440 with other addresses and constants; the names are placeholders.
void sub_0000000141981D10(void* pObject);   // 0x0000000141981D10
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141983640
void* sub_0000000141983640(void* pObject, unsigned int nFlags)
{
    sub_0000000141981D10(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0xE70);
    }

    return pObject;
}
