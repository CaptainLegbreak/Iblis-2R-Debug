// Starting point from Iblis-2R, Release 0x140A73210 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_0000000143427E00(void* pData);   // 0x0000000143427E00

// 0x0000000143478D60
void sub_0000000143478D60(char* pThis)
{
    void* pData = *(void**)(pThis + 0x58);
    if (pData)
    {
        sub_0000000143427E00(pData);
    }
}
