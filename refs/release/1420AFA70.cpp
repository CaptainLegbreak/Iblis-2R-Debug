// Starting point from Iblis-2R, Release 0x14079B010 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" char* __cdecl strncpy(char* szDest, const char* szSource, unsigned long long nCount);

void sub_0000000140795160(unsigned int* pFlags, void* p2, ...);

// Text loader: reports a value that is not a 32-bit integer, quoting at most 255 characters of it.
// 0x00000001420AFA70
void sub_00000001420AFA70(unsigned int* pFlags, const char* szValue)
{
    char szText[256];
    strncpy(szText, szValue, sizeof(szText) - 1);
    szText[sizeof(szText) - 1] = 0;
    sub_0000000140795160(pFlags, (void*)"Text loader: Syntax error in [int]: \"%s\", expecting \"i0\", with 'i0' a 32-bits integer", szText);
}
