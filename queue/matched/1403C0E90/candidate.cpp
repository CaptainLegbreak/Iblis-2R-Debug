// The code of 0x00000001403C0E30 with other addresses and constants; the names are placeholders.
void __cdecl operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001403C0D10(void*);   // 0x00000001403C0D10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403C0E90
void* sub_00000001403C0E90(char* pThis, unsigned int nFlags)
{
    sub_00000001403C0D10(pThis - 0x10);
    if (nFlags & 1)
        operator delete(pThis - 0x10, 0x28);
    return pThis - 0x10;
}
