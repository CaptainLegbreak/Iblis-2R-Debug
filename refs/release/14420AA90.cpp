// Starting point from Iblis-2R, Release 0x140D91F90 (another build of the same source): right about what the function does, not about Debug's exact form.
// Copies the contents of one packed array pair into another of the same shape.

#include <cstring>

#pragma pack(push, 4)
struct Arrays_140D91F90
{
    unsigned short nFlags;
    unsigned short nKind;
    int nWords;
    unsigned int* pWords;
    int nBytes;
    unsigned char* pBytes;
};
#pragma pack(pop)

struct Holder_140D91F90
{
    void* pVtable;
    Arrays_140D91F90* pArrays;
};

// 0x000000014420AA90
void sub_000000014420AA90(Holder_140D91F90* pDest, const Holder_140D91F90* pSource)
{
    const Arrays_140D91F90* pFrom = pSource->pArrays;
    Arrays_140D91F90* pTo = pDest->pArrays;
    pTo->nKind = pFrom->nKind;
    memcpy(pTo->pWords, pFrom->pWords, pTo->nWords * 4);
    memcpy(pTo->pBytes, pFrom->pBytes, pTo->nBytes);
}
