// Starting point from Iblis-2R, Release 0x140564700 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Storage_000000014056C620;
struct Storage_14056C620;
void* sub_000000014056C620(int nOp, Storage_14056C620* pSrc, void* pDst);

int sub_0000000140571670();

struct Name_140564700
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08

    Name_140564700() : pData(nullptr), nSize(0) {}
};
struct Info_140564700
{
    int nTypeId;                            // 0x00
    int nSignatureId;                       // 0x04
    Name_140564700 tName;                          // 0x08

    Info_140564700(int nSignature, int nType, Name_140564700 tNameIn) : nTypeId(nType), nSignatureId(nSignature), tName(tNameIn) {}
};
struct Storage_140564700
{
    void* pfManager;                        // 0x00
    void* pFunctor;                         // 0x08
};

// The manager of a type-erased pointer value: copies the payload (0, 1), compares the pointer (3), hands
// out the pointer (4, 5), installs the manager with the payload (6, 7) and describes the type (8).
// 0x00000001415046B0
void* sub_00000001415046B0(int nOp, Storage_140564700* pSrc, void* pDst)
{
    switch (nOp)
    {
    case 6:
    case 7:
        static_cast<Storage_140564700*>(pDst)->pfManager = nOp == 6 ? (void*)&sub_00000001415046B0 : (void*)&sub_000000014056C620;
        // fall through
    case 0:
    case 1:
        static_cast<Storage_140564700*>(pDst)->pFunctor = pSrc->pFunctor;
        return nullptr;
    case 3:
        return pSrc->pFunctor == pDst ? pDst : nullptr;
    case 4:
    case 5:
        return pSrc->pFunctor;
    case 8:
    {
        *static_cast<Info_140564700*>(pDst) = Info_140564700(sub_0000000140571670(), sub_0000000140571670(), Name_140564700());
        return nullptr;
    }
    }
    return nullptr;
}
