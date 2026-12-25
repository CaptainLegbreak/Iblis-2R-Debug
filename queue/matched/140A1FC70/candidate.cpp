// The code of 0x00000001403C0E30 with other addresses and constants; the names are placeholders.
void __cdecl operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000140A1FBE0(void*);   // 0x0000000140A1FBE0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140A1FC70
void* sub_0000000140A1FC70(char* pThis, unsigned int nFlags)
{
    sub_0000000140A1FBE0(pThis - 0x70);
    if (nFlags & 1)
        operator delete(pThis - 0x70, 0x88);
    return pThis - 0x70;
}
