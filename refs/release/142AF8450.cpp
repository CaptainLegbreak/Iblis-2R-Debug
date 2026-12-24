// Starting point from Iblis-2R, Release 0x140855DA0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Storage_140858840;
void* sub_0000000140858840(int nOp, Storage_140858840* pSrc, void* pDst);
struct Storage_140858970;
void* sub_00000001411F89D0(int nOp, Storage_140858970* pSrc, void* pDst);   // 0x00000001411F89D0

int sub_0000000140562010();
extern int g_0000000141E7D6F4;
inline int TypeIndex_140855DA0()
{
    static int s_nId = g_0000000141E7D6F4++;
    return s_nId;
}

struct Name_140855DA0
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08

    Name_140855DA0() : pData(nullptr), nSize(0) {}
};
struct Info_140855DA0
{
    int nTypeId;                            // 0x00
    int nSignatureId;                       // 0x04
    Name_140855DA0 tName;                        // 0x08

    Info_140855DA0(int nSignature, int nType, Name_140855DA0 tNameIn) : nTypeId(nType), nSignatureId(nSignature), tName(tNameIn) {}
};
typedef char Value_140855DA0;
struct Storage_140855DA0
{
    void* pfManager;                        // 0x00
    Value_140855DA0 tValue;                      // 0x08
};
struct RefStorage_140855DA0
{
    void* pfManager;                        // 0x00
    Value_140855DA0* pValue;                     // 0x08
};

// The manager of a value held in place: copies it (0, 1), compares it (3), hands out its address (4, 5), makes a
// reference to it with one of the two reference managers (6, 7) and describes the type (8).
// 0x0000000142AF8450
void* sub_0000000142AF8450(int nOp, Storage_140855DA0* pSrc, void* pDst)
{
    Value_140855DA0* pValue = &pSrc->tValue;
    switch (nOp)
    {
    case 0:
    case 1:
        static_cast<Storage_140855DA0*>(pDst)->tValue = *pValue;
        return nullptr;
    case 3:
        return pValue == pDst ? pDst : nullptr;
    case 4:
    case 5:
        return pValue;
    case 6:
    case 7:
        static_cast<RefStorage_140855DA0*>(pDst)->pValue = pValue;
        static_cast<RefStorage_140855DA0*>(pDst)->pfManager = nOp == 6 ? (void*)&sub_0000000140858840 : (void*)&sub_00000001411F89D0;
        return nullptr;
    case 8:
    {
        int nType = TypeIndex_140855DA0();
        *static_cast<Info_140855DA0*>(pDst) = Info_140855DA0(sub_0000000140562010(), nType, Name_140855DA0());
        return nullptr;
    }
    }
    return nullptr;
}
