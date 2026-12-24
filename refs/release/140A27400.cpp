// Starting point from Iblis-Resurrected, ReleaseAssert 0x14035FF20 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A27400  D2Common\src\DataTbls\Conditions.cpp
// Scratch candidate, not compiled. Category 1 resolves a unit class token in lookup order.
struct D2DataTables;
struct D2ItemCodeMap;
struct D2TxtLinkStrc;

struct D2ConditionLinkerView
{
    unsigned char pad0000[0x018];
    const D2ItemCodeMap* hPlayerClassCodeIdx;            // +0x018
    unsigned char pad0020[0x220 - 0x020];
    const D2ItemCodeMap* hItemIdx;                       // +0x220
    unsigned char pad0228[0xF70 - 0x228];
    D2TxtLinkStrc* hMonsterStatsIdx;                     // +0xF70
    unsigned char pad0F78[0x1138 - 0xF78];
    D2TxtLinkStrc* hMissileStatsIdx;                      // +0x1138
};

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770
bool sub_00000001400D7E70(D2DetailedAssertSite* pSite, const char* szMessage, const char** pszToken);
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);   // 0x0000000143C68780
int DATATBLS_GetItemIndexFromCode(unsigned char nDataSet, unsigned int nCode);
int FindItemCodeIndex(const D2ItemCodeMap* pMap, unsigned int nCode, int nFlags);   // 0x00000001419D8BC0
int sub_00000001419D9380(D2TxtLinkStrc* pLinker, const char* szCode, int nArg);   // 0x00000001419D9380

extern "C" unsigned long long strlen(const char*);

#define CONDITIONS_ASSERT(expr) \
    do { if (!(expr)) { if ([](...) -> bool { \
        static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " #expr }; \
        return D2_ReportDetailedAssert(&site); }()) __debugbreak(); } } while (0)

static __forceinline unsigned int PackConditionCode(const char* szCode)
{
    union
    {
        char szOut[4];
        unsigned int nCode;
    } tCode;

    if (!szCode[0])
    {
        tCode.szOut[0] = ' ';
        tCode.szOut[1] = ' ';
        tCode.szOut[2] = ' ';
        tCode.szOut[3] = ' ';
    }
    else
    {
        tCode.szOut[0] = szCode[0];
        if (!szCode[1])
        {
            tCode.szOut[1] = ' ';
            tCode.szOut[2] = ' ';
            tCode.szOut[3] = ' ';
        }
        else
        {
            tCode.szOut[1] = szCode[1];
            if (!szCode[2])
            {
                tCode.szOut[2] = ' ';
                tCode.szOut[3] = ' ';
            }
            else
            {
                tCode.szOut[2] = szCode[2];
                if (!szCode[3])
                {
                    tCode.szOut[3] = ' ';
                }
                else
                {
                    tCode.szOut[3] = szCode[3];
                }
            }
        }
    }
    return tCode.nCode;
}

// 0x0000000140A27400
int sub_0000000140A27400_ResolveUnitClass(unsigned char nDataFlag, const char* szToken, int* pKind)
{
    *pKind = 1;
    const auto* dataTable = reinterpret_cast<const D2ConditionLinkerView*>(DATATBLS_GetDataTables(nDataFlag));

    CONDITIONS_ASSERT(dataTable->hPlayerClassCodeIdx);
    CONDITIONS_ASSERT(dataTable->hMonsterStatsIdx);
    CONDITIONS_ASSERT(dataTable->hMissileStatsIdx);
    CONDITIONS_ASSERT(dataTable->hItemIdx);

    const auto* pPlayerMap = dataTable->hPlayerClassCodeIdx;
    if (pPlayerMap && strlen(szToken) <= 4)
    {
        const int nIndex = FindItemCodeIndex(pPlayerMap, PackConditionCode(szToken), 0);
        if (nIndex >= 0)
            return nIndex;
    }

    if (auto* pMonsterLinker = dataTable->hMonsterStatsIdx)
    {
        const int nIndex = sub_00000001419D9380(pMonsterLinker, szToken, 0);
        if (nIndex >= 0)
            return nIndex;
    }
    if (auto* pMissileLinker = dataTable->hMissileStatsIdx)
    {
        const int nIndex = sub_00000001419D9380(pMissileLinker, szToken, 0);
        if (nIndex >= 0)
            return nIndex;
    }

    if (dataTable->hItemIdx && strlen(szToken) <= 4)
    {
        const int nIndex = DATATBLS_GetItemIndexFromCode(nDataFlag, PackConditionCode(szToken));
        if (nIndex >= 0)
            return nIndex;
    }

    if ([&](...) -> bool {
        static D2DetailedAssertSite site = { __FILE__, __LINE__,
            "\"Unknown unit class while parsing param string.\"", "Assertion Failed", "BC_ASSERT: false" };
        return sub_00000001400D7E70(&site, "Unknown unit class while parsing param string.", &szToken);
    }())
        __debugbreak();

    return -1;
}

#undef CONDITIONS_ASSERT