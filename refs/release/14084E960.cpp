// Starting point from Iblis-2R, Release 0x1401C0C60 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_00000001401CFEF0(char* pBuffer, const char* pFormat, ...);
void* sub_0000000140477C70(unsigned short wKey, void* pDefault);
unsigned long long sub_0000000140B4BB80(char* szDest, unsigned long long nSize, const char* szSource);

struct StringView_1401A9400
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08

    StringView_1401A9400() {}
    StringView_1401A9400(const char* p, unsigned long long n) : pData(p), nSize(n) {}
};
void* sub_0000000140F44630(const StringView_1401A9400* pName);   // 0x0000000140F44630

extern void* g_00000001419018F8;

// Appends a stat line: its label, the value in 25ths shown with one decimal (with a plus when asked and not
// negative), the singular or plural unit word and a line break.
// 0x000000014084E960
void sub_000000014084E960(char* szOut, unsigned short wLabel, int nValue, bool bPlus)
{
    int nWhole = nValue / 25;
    int nTenths = nValue % 25 * 10 / 25;
    if (!nWhole && !nTenths)
        return;

    char szValue[32];
    if (nTenths)
        sub_00000001401CFEF0(szValue, bPlus && nWhole >= 0 ? "+%d.%d" : "%d.%d", nWhole, nTenths);
    else
        sub_00000001401CFEF0(szValue, bPlus && nWhole >= 0 ? "+%d" : "%d", nWhole);

    sub_0000000140B4BB80(szOut, 0x800, (const char*)sub_0000000140477C70(wLabel, g_00000001419018F8));
    sub_0000000140B4BB80(szOut, 0x800, szValue);
    // non-original: called through an int-key cast, which passes the chosen id without narrowing it, as the original does
    sub_0000000140B4BB80(szOut, 0x800, (const char*)((void* (*)(int, void*))sub_0000000140477C70)(nWhole == 1 && !nTenths ? 0x10AB : 0x10AC, g_00000001419018F8));
    StringView_1401A9400 tKey("newline", 7);
    sub_0000000140B4BB80(szOut, 0x800, (const char*)sub_0000000140F44630(&tKey));
}
