// Starting point from Iblis-2R, Release 0x14079B080 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" char* __cdecl strncpy(char* szDest, const char* szSource, unsigned long long nCount);

void sub_0000000140795160(unsigned int* pFlags, void* p2, ...);

// 0x00000001420AFAE0
void sub_00000001420AFAE0(unsigned int* pFlags, const char* szText)
{
    char szBuffer[256];
    strncpy(szBuffer, szText, sizeof(szBuffer) - 1);
    szBuffer[sizeof(szBuffer) - 1] = '\0';
    sub_0000000140795160(pFlags, (void*)"Text loader: Syntax error in [unsigned int]: \"%s\", expecting \"u0\", with 'u0' a 32-bits unsigned integer", szBuffer);
}
