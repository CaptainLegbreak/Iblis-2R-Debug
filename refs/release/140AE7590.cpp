// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403B5160 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140AE7590  D2Common\src\DataTbls\SharedBBE.cpp
// D2R's skill formula evaluator (the skills.txt calc blob): runs a skill calc through the expression VM (0x140A234B0)
// with the shared function table (9 entries at 0x141D09C50), a callback for the skill codes (0x1403B61D0) and an
// evaluation context whose one-entry vtable (0x141D0AEB8) has the same code lookup. Sibling of
// MISSILE_EvaluateMissileFormula (0x1403B4A90).
#include "D2Assert.h"

using Size = unsigned long long;

struct D2UnitStrc;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770
bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

template <typename T>
inline T NarrowCast(unsigned long long nValue)
{
    const T nResult = static_cast<T>(nValue);
    D2_ASSERT(static_cast<unsigned long long>(nResult) == nValue && nResult >= 0);
    return nResult;
}

struct D2CalcCodeVector
{
    unsigned char* pData;                            // +0x00
    Size nSize;                                      // +0x08

    __forceinline unsigned char& operator[](Size n)
    {
        if (n >= nSize)
        {
            if ([&n, this](...) -> bool
            {
                static D2DetailedAssertSite site = { __FILE__, __LINE__, "n", "Assertion Failed", "BC_ASSERT: n < m_size" };
                return D2_ReportSizeComparison(&site, &n, &nSize);
            }())
                __debugbreak();
        }
        return pData[n];
    }
};

struct D2DataTablesStrc
{
    unsigned char pad0x000[0x138];
    D2CalcCodeVector tSkillCalc;                     // +0x138
};

struct D2CalcFunctionStrc
{
    void* pFunction;                                 // +0x00
    Size nArgs;                                      // +0x08
};

const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataFlag);   // 0x0000000143C68780
int sub_000000014033B3B0(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned char nCode, int nSkillId, int nLevel);
extern const D2CalcFunctionStrc g_0000000141D09C50[];

struct D2SkillCalcStrc
{
    virtual int GetCode(unsigned char nDataSet, unsigned char nCode);

    D2UnitStrc* pUnit08;                             // +0x08
    D2UnitStrc* pUnit10;                             // +0x10
    D2UnitStrc* pUnit;                               // +0x18
    D2UnitStrc* pUnit20;                             // +0x20
    D2UnitStrc* pUnit28;                             // +0x28
    D2UnitStrc* pUnit30;                             // +0x30
    D2UnitStrc* pUnit38;                             // +0x38
    int nLevel40;                                    // +0x40
    bool bFlag44;                                    // +0x44
    int nSkillId;                                    // +0x48
    int nLevel;                                      // +0x4C
};

int sub_0000000141A00470(unsigned char nDataSet, const unsigned char* pCode, int nSize, int (*pfnCallback)(unsigned char, unsigned char, void*), const D2CalcFunctionStrc* pFunctions, int nFunctions, void* pContext);   // 0x0000000141A00470


int D2SkillCalcStrc::GetCode(unsigned char nDataSet, unsigned char nCode)
{
    return sub_000000014033B3B0(nDataSet, pUnit, nCode, nSkillId, nLevel);
}

// 0x0000000140AE9B10
static int sub_0000000140AE9B10(unsigned char nDataSet, unsigned char nCode, void* pData)
{
    if (!pData)
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: pData" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
        return 0;
    }

    D2SkillCalcStrc* pCalc = static_cast<D2SkillCalcStrc*>(pData);
    return sub_000000014033B3B0(nDataSet, pCalc->pUnit, nCode, pCalc->nSkillId, pCalc->nLevel);
}

// 0x0000000140AE7590
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel)
{
    const D2DataTablesStrc* pDataTables = DATATBLS_GetDataTables(nDataSet);
    if (nCalc >= pDataTables->tSkillCalc.nSize)
    {
        return 0;
    }

    D2SkillCalcStrc tCalc;
    tCalc.bFlag44 = false;
    tCalc.nLevel = nLevel;
    tCalc.nLevel40 = nLevel;
    tCalc.nSkillId = nSkillId;
    tCalc.pUnit08 = pUnit;
    tCalc.pUnit = pUnit;
    tCalc.pUnit28 = pUnit;
    tCalc.pUnit30 = pUnit;
    tCalc.pUnit10 = pUnit;
    tCalc.pUnit20 = pUnit;
    tCalc.pUnit38 = pUnit;

    const int nSize = NarrowCast<int>(pDataTables->tSkillCalc.nSize - nCalc);
    return sub_0000000141A00470(nDataSet, &const_cast<D2CalcCodeVector&>(pDataTables->tSkillCalc)[nCalc], nSize, sub_0000000140AE9B10, g_0000000141D09C50, 9, &tCalc);
}
