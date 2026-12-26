// Written from the Debug code; names without a source are placeholders.

#define _TRUNCATE ((unsigned long long)-1)

struct Frame_143822480
{
    void* p00;                          // 0x00
    char _unk0x08[0x14];
    bool b1C;                           // 0x1C
    char _unk0x1D[0x3];
    void* a20[4];                       // 0x20
};
struct Symbol_143822480
{
    char szName[0x200];                 // 0x000
    unsigned long long n200;            // 0x200
    char sz208[0x40];                   // 0x208
    char szFile[0x100];                 // 0x248
    unsigned int nLine;                 // 0x348
};

int sub_0000000142074940(char*, unsigned long long, unsigned long long, const char*, ...);   // 0x0000000142074940
// iblis: differs the names and types here are placeholders
int sub_00000001438230D0(void*, void*, void*, ...);   // 0x00000001438230D0

// 0x0000000143822480
void sub_0000000143822480(Frame_143822480* pFrame, Symbol_143822480* pSymbol, char* szOut, unsigned int nSize, bool bResolve)
{
    const int ADDRESS_WIDTH = 21;
    szOut[0] = 0;
    char szArguments[80];
    szArguments[0] = 0;
    if (pFrame->b1C)
    {
        sub_00000001438230D0(szArguments, (void*)_TRUNCATE, (void*)" (%p,%p,%p,%p)", pFrame->a20[0], pFrame->a20[1], pFrame->a20[2], pFrame->a20[3]);
    }
    if (!bResolve && !pSymbol->szName[0])
    {
        sub_0000000142074940(szOut, nSize, _TRUNCATE, "DBG-ADDR<%p>(\"%s\")%s", pFrame->p00, pSymbol->sz208, szArguments);
    }
    else
    {
        unsigned long long nLength = sub_0000000142074940(szOut, nSize, _TRUNCATE, "%p %s", pFrame->p00, pSymbol->sz208);
        int nPadding = ADDRESS_WIDTH - (int)nLength;
        if (nPadding > 0)
        {
            nLength += sub_0000000142074940(szOut + nLength, nSize - nLength, _TRUNCATE, "%*s", nPadding, " ");
        }
        if (pSymbol->szName[0] || pSymbol->n200 > 0)
        {
            nLength += sub_0000000142074940(szOut + nLength, nSize - nLength, _TRUNCATE, " %s+%llu", pSymbol->szName, pSymbol->n200);
        }
        nLength += sub_0000000142074940(szOut + nLength, nSize - nLength, _TRUNCATE, "%s", szArguments);
        if (pSymbol->szFile[0] || pSymbol->nLine > 0)
        {
            sub_0000000142074940(szOut + nLength, nSize - nLength, _TRUNCATE, " (%s,%u)", pSymbol->szFile, pSymbol->nLine);
        }
    }
}
