// Starting point from Iblis-2R, Release 0x140C56F30 (another build of the same source): right about what the function does, not about Debug's exact form.
void* sub_0000000140C57510(void* pThis, unsigned __int64* pTypeId);
void* sub_0000000140C8D5F0(void* pThis, unsigned __int64* pTypeId);

// 0x0000000143F12450
void* sub_0000000143F12450(void* pThis, unsigned __int64* pTypeId)
{
    if (*pTypeId != 0x500DA77152B2393C)
        return sub_0000000140C8D5F0(pThis, pTypeId);
    return sub_0000000140C57510(pThis, pTypeId);
}
