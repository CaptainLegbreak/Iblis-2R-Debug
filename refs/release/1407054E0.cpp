// Starting point from Iblis-Resurrected, ReleaseAssert 0x140216070 (another build of the same source): right about what the function does, not about Debug's exact form.
// Based on Iblis-Codex's SKILLS_ApplySkillLevelBonus (1.14d 0x004C7990, Source/D2Client/SKILLS/Skills.cpp): gives
// every enhanceable skill of the unit (of the element nB and the page nC, 4 = any page) nA more levels, then refreshes
// the passives. As in 1.14d a skill that fails the record checks is retried forever (the loop does not advance).
// D2R reads the rows through CmnAccess.h's checked getters (as verified 0x1414D8DF0).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;
struct D2SkillListStrc;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

using Size = unsigned long long;
bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770
bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

struct D2SkillsTxt
{
    short nSkillId;                                  // +0x00
    char _unk0x02[0x22];
    unsigned char nFlags24;                          // +0x24
    unsigned char nFlags25;                          // +0x25
    unsigned char nFlags26;                          // +0x26
    unsigned char nFlags27;                          // +0x27
    unsigned char nFlags28;                          // +0x28
    unsigned char nFlags29;                          // +0x29
    char _unk0x2A[0x2];
    char nValue0x2C;                                 // +0x2C
    char _unk0x2D[0x23C - 0x2D];
    short wSkillDesc;                                // +0x23C
    unsigned char pad0x23E[0x284 - 0x23E];
    unsigned char nEType;                            // +0x284
    unsigned char pad0x285[0x2EC - 0x285];
};

struct D2SkillDescTxt
{
    char _unk0x00[0x2];
    char nSkillPage;                                 // +0x02
    char _unk0x03[0x2];
    char nListRow;                                   // +0x05
    char _unk0x06[0x2];
    unsigned short wStrName;                         // +0x08
    unsigned char pad0x00A[0x12C - 0xA];
};

template <typename T>
struct D2TxtVector
{
    T* pData;
    Size nSize;

    __forceinline const T& operator[](Size n) const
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

    Size size() const { return nSize; }
};

struct D2DataTables
{
    unsigned char pad0x00[0x1190];
    D2TxtVector<D2SkillDescTxt> skillDesc;           // +0x1190
    char _unk0x11A0[0x10];
    D2TxtVector<D2SkillsTxt> skills;                 // +0x11B0
};


D2DataTables* DATATBLS_GetDataTables(unsigned char nDataSet); // 0x0000000143C68780

__forceinline const D2SkillsTxt* DATATBLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill)
{
    const D2DataTables* dataTable = DATATBLS_GetDataTables(nDataSet);
    if (!(nSkill >= 0 && size_t(nSkill) < dataTable->skills.size()))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: nSkill >= 0 && size_t(nSkill) < dataTable->skillDataTbl.size()" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
    }

    if (nSkill >= 0 && size_t(nSkill) < dataTable->skills.size())
        return &dataTable->skills[size_t(nSkill)];

    return nullptr;
}

__forceinline const D2SkillDescTxt* DATATBLS_GetSkillDescTxtRecord(unsigned char nDataSet, short nDesc)
{
    const D2DataTables* dataTable = DATATBLS_GetDataTables(nDataSet);
    if (!(nDesc >= 0 && size_t(nDesc) < dataTable->skillDesc.size()))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: nDesc >= 0 && size_t(nDesc) < dataTable->skillDescTbl.size()" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
    }

    if (nDesc >= 0 && size_t(nDesc) < dataTable->skillDesc.size())
        return &dataTable->skillDesc[size_t(nDesc)];

    return nullptr;
}

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
void sub_000000014033A700(D2UnitStrc* hUnit, int nSkillId, int nBonus);
unsigned int sub_000000014033A840(unsigned char nDataSet, int nSkillId);
int SKILLS_GetOwnerGUID(const D2SkillStrc* pSkill);
int sub_000000014033D1E0_GetSkillLevel(D2UnitStrc* hUnit, D2SkillStrc* pSkill, int nValue, int nUnused);
D2SkillStrc* SKILLS_GetFirstSkillFromSkillList(D2SkillListStrc* hSkillInfo);   // 0x00000001409D48C0
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc* pData);   // 0x00000001409D4850
D2SkillStrc* SKILLS_GetSkillById(D2UnitStrc* hUnit, int nSkillId, int nOwnerGUID);
int sub_000000014033E080(D2SkillStrc* pSkill, const char* szFile, int nLine);
void sub_00000001409D4AC0_Forward(D2UnitStrc* hUnit, int nSkillId, void* szFile, int nLine);   // 0x00000001409D4AC0
void sub_000000014033F830(D2UnitStrc* hUnit, unsigned char bRefresh);
unsigned char UNITS_GetDataSet(const D2UnitStrc* hUnit);   // 0x00000001409F3830
D2SkillListStrc* UNITS_GetSkillList(D2UnitStrc* hUnit);   // 0x00000001409F5D10

__forceinline const D2SkillDescTxt* CLIENT_GetSkillDescTxtRecord(unsigned char nDataSet, int nSkillId)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
        return nullptr;

    return DATATBLS_GetSkillDescTxtRecord(nDataSet, pSkillsTxtRecord->wSkillDesc);
}

// 0x00000001407054E0
void SKILLS_ApplySkillLevelBonus(D2UnitStrc* hUnit, int nA, int nB, unsigned char nC)
{
#line 2838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
#line 2839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nDelta != 0);
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(hUnit);
#line 2841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkillInfo);

    D2SkillStrc* pSkill = SKILLS_GetFirstSkillFromSkillList(hSkillInfo);
    const unsigned char nDataSet = UNITS_GetDataSet(hUnit);
    while (pSkill)
    {
        D2SkillStrc* pNextSkill = SKILLS_GetNextSkill(pSkill);
        const int nSkillId = sub_000000014033E080(pSkill, __FILE__, __LINE__);
        const D2SkillsTxt* pSkillsTxtRecord = DATATBLS_GetSkillsTxtRecord(nDataSet, nSkillId);
        if (!pSkillsTxtRecord)
        {
            continue;
        }

        const D2SkillDescTxt* pSkillDescTxtRecord = CLIENT_GetSkillDescTxtRecord(nDataSet, nSkillId);
        if (!pSkillDescTxtRecord)
        {
            continue;
        }

        if (sub_000000014033D1E0_GetSkillLevel(hUnit, pSkill, 1, 0) > 0 && sub_000000014033A840(nDataSet, nSkillId)
            && (!nB || pSkillsTxtRecord->nEType == nB)
            && (nC == 4 || pSkillDescTxtRecord->nSkillPage == nC + 1)
            && SKILLS_GetOwnerGUID(pSkill) == -1)
        {
            sub_000000014033A700(hUnit, nSkillId, nA);

            D2SkillStrc* pUnitSkill = SKILLS_GetSkillById(hUnit, nSkillId, -1);
            if (pUnitSkill && !sub_000000014033D1E0_GetSkillLevel(hUnit, pUnitSkill, 1, 0))
            {
                sub_00000001409D4AC0_Forward(hUnit, nSkillId, (void*)__FILE__, __LINE__);
            }
        }

        pSkill = pNextSkill;
    }

    sub_000000014033F830(hUnit, 0);
}
