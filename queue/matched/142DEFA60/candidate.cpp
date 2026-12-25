// The code of 0x0000000142DF0000 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
void sub_0000000141C94430(void* pObject);   // 0x0000000141C94430

// 0x0000000142DEFA60
void* sub_0000000142DEFA60(void* pObject, unsigned int nFlags)
{
    sub_0000000141C94430(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x3B0);
    }

    return pObject;
}
