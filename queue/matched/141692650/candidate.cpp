// The code of 0x000000014169F340 with other addresses and constants; the names are placeholders.
float sub_0000000141691F40(void*);   // 0x0000000141691F40
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141692650
void* sub_0000000141692650(void* pObject, unsigned int nFlags)
{
    sub_0000000141691F40(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x208);
    }

    return pObject;
}
