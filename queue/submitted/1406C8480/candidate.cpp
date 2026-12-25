// The code of 0x0000000140532FE0 with other addresses and constants; the names are placeholders.
void sub_00000001406C7BB0(void* pObject);   // 0x00000001406C7BB0
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x00000001406C8480
void* sub_00000001406C8480(void* pObject, unsigned int nFlags)
{
    sub_00000001406C7BB0(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x34);
    }

    return pObject;
}
