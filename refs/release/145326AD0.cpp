// Starting point from Iblis-2R, Release 0x14131DA40 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" unsigned long long strlen(const char* sz);
#pragma intrinsic(strlen)
extern "C" __declspec(dllimport) int __stdcall SetConsoleTextAttribute(void* hConsole, unsigned short nAttributes);
extern "C" __declspec(dllimport) int __stdcall WriteConsoleA(void* hConsole, const void* pBuffer, unsigned long nChars, unsigned long* pWritten, void* pReserved);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WriteFile(void* hFile, const void* pBuffer, unsigned long nBytes, unsigned long* pWritten, void* pOverlapped);

extern const unsigned short g_00000001415FF8F8[];

// Writes text to a console in one of 16 colours (16 = keep the current colour), falling back to WriteFile when the
// handle is not a console (redirected output), then restores the default colour.
// 0x0000000145326AD0
bool sub_0000000145326AD0(void* hOutput, const char* pText, unsigned long long nLength, int nColor)
{
    if (nColor != 16)
        SetConsoleTextAttribute(hOutput, g_00000001415FF8F8[nColor]);
    if (nLength == (unsigned long long)-1)
        nLength = strlen(pText);
    unsigned long nWritten;
    int nResult = WriteConsoleA(hOutput, pText, (unsigned long)nLength, &nWritten, 0);
    bool bOk = nResult != 0;
    if (!nResult && GetLastError() == 6)
        bOk = WriteFile(hOutput, pText, (unsigned long)nLength, &nWritten, 0) != 0;
    if (nColor != 16)
        SetConsoleTextAttribute(hOutput, 7);
    return bOk;
}
