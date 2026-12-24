// Starting point from Iblis-2R, Release 0x140B281F0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" char* __cdecl strstr(const char* pString, const char* pFind);
extern "C" unsigned long long __cdecl strlen(const char* pString);
#pragma intrinsic(strlen)
char* sub_00000001414E0E28(char* pString, int nCharacter);

// 0x00000001436CF300
char* sub_00000001436CF300(char* pString)
{
    char* pFound = strstr(pString, "//");
    char* pStart = pFound;
    if (pStart == nullptr)
        pStart = pString;
    else
        pStart += 2;
    char* pQuestion = sub_00000001414E0E28(pStart, '?');
    char* pSlash = sub_00000001414E0E28(pStart, '/');
    if (pSlash == nullptr)
        pSlash = pString + strlen(pString);
    if (pQuestion == nullptr)
        pQuestion = pString + strlen(pString);
    return pSlash < pQuestion ? pSlash : pQuestion;
}