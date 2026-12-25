// The code of 0x0000000142CBD4F0 with other addresses and constants; the names are placeholders.
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000142CBD590
void* sub_0000000142CBD590(void* pObject, unsigned int nFlags)
{
    sub_000000014033A5B0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x328);
    }

    return pObject;
}
