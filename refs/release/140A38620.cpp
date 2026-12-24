// Starting point from Iblis-2R, Release 0x14056A2B0 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_000000014056A9E0();

struct Name_14056A2B0
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08

    Name_14056A2B0() : pData(nullptr), nSize(0) {}
};
struct Info_14056A2B0
{
    int nTypeId;                            // 0x00
    int nSignatureId;                       // 0x04
    Name_14056A2B0 tName;                          // 0x08

    Info_14056A2B0(int nSignature, int nType, Name_14056A2B0 tNameIn) : nTypeId(nType), nSignatureId(nSignature), tName(tNameIn) {}
};
struct Storage_14056A2B0
{
    void* pfManager;                        // 0x00
    void* pFunctor;                         // 0x08
};

// The manager of a type-erased pointer value: copies the payload (0, 1), compares the pointer (3), hands
// out the pointer (4, 5), installs the manager with the payload (6, 7) and describes the type (8).
// 0x0000000140A38620
void* sub_0000000140A38620(int nOp, Storage_14056A2B0* pSrc, void* pDst)
{
    switch (nOp)
    {
    case 6:
    case 7:
        static_cast<Storage_14056A2B0*>(pDst)->pfManager = (void*)&sub_0000000140A38620;
        // fall through
    case 0:
    case 1:
        static_cast<Storage_14056A2B0*>(pDst)->pFunctor = pSrc->pFunctor;
        return nullptr;
    case 3:
        return pSrc->pFunctor == pDst ? pDst : nullptr;
    case 5:
        return pSrc->pFunctor;
    case 8:
    {
        *static_cast<Info_14056A2B0*>(pDst) = Info_14056A2B0(sub_000000014056A9E0(), sub_000000014056A9E0(), Name_14056A2B0());
        return nullptr;
    }
    }
    return nullptr;
}
