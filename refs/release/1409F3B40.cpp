// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034DDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Unit pointer setter (+0xF8) with BC_ASSERT(hUnit): the store is skipped when the unit is null. Written from the
// disassembly.

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770

struct D2UnitStrc
{
    char _unk0x000[0xF8];
    void* pHoverText;                                        // +0xF8
};

// 0x00000001409F3B40
void sub_00000001409F3B40(D2UnitStrc* hUnit, void* pValue)
{
    if (!hUnit)
    {
        if ([](...) -> bool {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: hUnit" };
            return D2_ReportDetailedAssert(&site); }())
            __debugbreak();
        return;
    }

    hUnit->pHoverText = pValue;
}
