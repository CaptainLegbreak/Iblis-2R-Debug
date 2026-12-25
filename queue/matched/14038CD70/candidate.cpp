// The code of 0x00000001403C1060 with other addresses and constants; the names are placeholders.
void sub_0000000140387630(void* pObject);   // 0x0000000140387630
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x000000014038CD70
void* sub_000000014038CD70(void* pObject, unsigned int nFlags)
{
    sub_0000000140387630(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x6B8);
    }

    return pObject;
}
