// The code of 0x00000001403C0E30 with other addresses and constants; the names are placeholders.
void __cdecl operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0
void sub_00000001431F3670(void*);   // 0x00000001431F3670
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001431F39D0
void* sub_00000001431F39D0(char* pThis, unsigned int nFlags)
{
    sub_00000001431F3670(pThis - 0x78);
    if (nFlags & 1)
        operator delete(pThis - 0x78, 0x90);
    return pThis - 0x78;
}
