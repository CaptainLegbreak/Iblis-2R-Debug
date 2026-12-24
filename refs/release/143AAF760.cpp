// Starting point from Iblis-2R, Release 0x1414F3ABC (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143AAF760_Source { const char* p; char** ppEnd; };
long parse_integer(void* pPtd, sub_0000000143AAF760_Source* pSource, int nBase, bool bSigned);

// 0x0000000143AAF760
long sub_0000000143AAF760(const char* pString, char** ppEnd, int nBase)
{
    sub_0000000143AAF760_Source source;
    source.p = pString;
    source.ppEnd = ppEnd;
    if (ppEnd)
        *ppEnd = (char*)pString;
    return parse_integer(0, &source, nBase, true);
}
