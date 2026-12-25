// The code of 0x00000001415A1CE0 with other addresses and constants; the names are placeholders.
void sub_000000014154A070(void* pObject);   // 0x000000014154A070
void operator delete(void* pMemory, unsigned long long nSize) noexcept;   // 0x00000001437D55F0

// 0x000000014154AB10
void* sub_000000014154AB10(void* pObject, unsigned int nFlags)
{
    sub_000000014154A070(pObject);
    if (nFlags & 1)
    {
        operator delete(pObject, 0x360);
    }

    return pObject;
}
