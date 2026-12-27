// 0x0000000140335770  assert reporting
// D2_ReportAssert: reports a detailed assert site with no message, by passing the reporter (0x14122A020, a
// jump through an import slot) an argument list that holds only the empty string.

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

struct D2AssertArgsStrc
{
    const char* szMessage;                           // +0x00
};

extern const char gszEmptyAssertText[];   // 0x0000000145B8E87C
bool sub_0000000143780BC0(D2DetailedAssertSite* pSite, const D2AssertArgsStrc* pArgs);   // 0x0000000143780BC0

// 0x0000000140335770
bool D2_ReportAssert(D2DetailedAssertSite* pSite)
{
    D2AssertArgsStrc tArgs;
    tArgs.szMessage = gszEmptyAssertText;
    return sub_0000000143780BC0(pSite, &tArgs);
}
