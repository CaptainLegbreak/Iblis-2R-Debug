// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D1180 (another build of the same source): right about what the function does, not about Debug's exact form.
// Skill-tab property (+N to a class's skill tab). From Iblis-Codex's ITEMMODS_PropertyFunc10 (ItemMods.cpp); D2R
// checks the tab against eight classes (DataTablesGetNumPlayerClass(ver) * NUM_SKILLTABS = 24) before it packs it.
struct D2UnitStrc;
struct D2PropertyStrc { int nCode; int nLayer; int nMin; int nMax; };

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770

#define D2_BC_ASSERT(expr, details) \
    do { if (!(expr)) { if ([](...) -> bool { \
        static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", details }; \
        return D2_ReportDetailedAssert(&site); }()) __debugbreak(); } } while (0)

int ITEMMODS_RollPropertyValue(D2UnitStrc*, int, int);
int sub_0000000140B207F0(unsigned char, int, D2UnitStrc*, D2UnitStrc*, const D2PropertyStrc*, int, short, unsigned short, int, int, int, void*); // 0x0000000140B207F0

// 0x0000000140B22070
int sub_0000000140B22070(unsigned char nDataSet, int nOp, D2UnitStrc* pOwner, D2UnitStrc* pItem, const D2PropertyStrc* ptProperty, int bSet, short nStat, const D2PropertyStrc*, int nValue, int nState, int nFlags, void* pContext)
{
    if (!ptProperty)
    {
        D2_BC_ASSERT(ptProperty, "BC_ASSERT: ptProperty");
        return 0;
    }

    int nMin = nValue;
    if (!nMin)
    {
        nMin = ITEMMODS_RollPropertyValue(pItem, ptProperty->nMin, ptProperty->nMax);
        if (!nMin)
        {
            return 0;
        }
    }

    D2_BC_ASSERT(ptProperty->nLayer >= 0 && ptProperty->nLayer < 8 * 3, "BC_ASSERT: nTab >= 0 && nTab < DataTablesGetNumPlayerClass(ver) * NUM_SKILLTABS");
    const unsigned short nSkillLayer = static_cast<unsigned short>(ptProperty->nLayer % 3 + 8 * (ptProperty->nLayer / 3));
    return sub_0000000140B207F0(nDataSet, nOp, pOwner, pItem, ptProperty, bSet, nStat, nSkillLayer, nMin, nState, nFlags, pContext);
}
