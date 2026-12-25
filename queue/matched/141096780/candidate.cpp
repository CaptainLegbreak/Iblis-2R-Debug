// The code of 0x0000000141096460 with other addresses and constants; the names are placeholders.
void sub_0000000141093F90(void* pObject);   // 0x0000000141093F90
// iblis: differs the object is seen here through a placeholder type of this unit
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000141096780
void* sub_0000000141096780(void* pObject, unsigned int nFlags)
{
    sub_0000000141093F90(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x2D78);
    }

    return pObject;
}
