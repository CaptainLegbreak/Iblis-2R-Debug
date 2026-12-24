// Starting point from Iblis-2R, Release 0x140D8EF70 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* __cdecl memcpy(void* pDestination, const void* pSource, unsigned long long nSize);

struct Image_140D8EF70
{
    short nUnknown;              // 0x00
    short nWidth;                // 0x02
    char pad4[8 - 4];
    unsigned int* pPixels;       // 0x08
};

struct Surface_140D8EF70
{
    void* pVtbl;                 // 0x00
    Image_140D8EF70* pImage;     // 0x08

    void CopyRows(int nFirstRow, int nRows, int nUnused, unsigned int* pDestination);
};

// 0x00000001442073D0
void Surface_140D8EF70::CopyRows(int nFirstRow, int nRows, int nUnused, unsigned int* pDestination)
{
    // non-original: a lambda around the body; the original probably inlined a helper here
    [&]() -> void
    {
        Image_140D8EF70* pImg = pImage;
        int nWidth = pImg->nWidth;
        if (pDestination)
            memcpy(pDestination, &pImg->pPixels[nWidth * nFirstRow], nWidth * nRows * 4);
    }();
}
