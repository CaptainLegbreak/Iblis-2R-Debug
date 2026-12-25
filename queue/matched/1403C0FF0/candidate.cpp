// The code of 0x00000001403C0E30 with other addresses and constants; the names are placeholders.
void __cdecl operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001403C0D90(void*);   // 0x00000001403C0D90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403C0FF0
void* sub_00000001403C0FF0(char* pThis, unsigned int nFlags)
{
    sub_00000001403C0D90(pThis - 0x80);
    if (nFlags & 1)
        operator delete(pThis - 0x80, 0x98);
    return pThis - 0x80;
}
