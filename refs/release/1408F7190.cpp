// Starting point from Iblis-2R, Release 0x1401F0550 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <string.h>
int sub_0000000140118D70(const char* szSource, int nUnknown, char* szDest, int nDestSize, void* pUnknown, int nFlags);
int sub_0000000140766C60(unsigned long long nKey, void* pArg);
int sub_0000000140766BC0(unsigned long long nKey, void* pArg);
void sub_00000001408F7380(int nError, const char* szCommand);   // 0x00000001408F7380
struct Text_1401F0550
{
    const char* szText;                     // 0x00
};

inline bool IsUpper(unsigned int c) { return c >= 'A' && c <= 'Z'; }
inline int Lower(int c) { return IsUpper(c) ? c + 0x20 : c; }
inline bool IsSpace(char c) { return c == ' ' || (c >= '\t' && c <= '\r'); }
// Compares at most the given number of characters of two texts without regard to the case of the letters A to Z.
inline int CompareFront(const char* sz1, const char* sz2, unsigned long long nLimit)
{
    while (nLimit-- != 0)
    {
        const int n1 = (unsigned char)Lower(*sz1++);
        const int n2 = (unsigned char)Lower(*sz2++);
        if (n1 == 0 || n1 != n2)
            return n1 - n2;
    }
    return 0;
}

// Runs a chat line as a command: one that starts with a slash, or any line when the help is asked for. Says whether
// the line was a command.
// 0x00000001408F7190
bool sub_00000001408F7190(unsigned long long* pKey, const Text_1401F0550* pLine, bool bHelp)
{
    char szLine[0x401] = {};
    if (pLine)
        sub_0000000140118D70(pLine->szText, 0, szLine, sizeof(szLine), nullptr, 13);
    char* p = szLine;
    while (p && *p && IsSpace(*p))
        ++p;
    if ((p && CompareFront(p, "/", 1) == 0 && (!++p || !IsSpace(*p))) || bHelp)
    {
        if (bHelp)
        {
            const int nError = sub_0000000140766C60(*pKey, p);
            if (nError == 0)
                return true;
            sub_00000001408F7380(nError, "ExecuteCommandHelp");
            return true;
        }
        else
        {
            const int nError = sub_0000000140766BC0(*pKey, p);
            if (nError == 0)
                return true;
            sub_00000001408F7380(nError, "ExecuteCommandText");
            return true;
        }
    }
    return false;
}
