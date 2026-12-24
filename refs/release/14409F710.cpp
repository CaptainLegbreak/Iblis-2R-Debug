// Starting point from Iblis-2R, Release 0x140D2BA60 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* HANDLE;
typedef unsigned long DWORD;
typedef long LONG;
extern "C" __declspec(dllimport) DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, LONG* lpDistanceToMoveHigh, DWORD dwMoveMethod);

struct File_140D2BA60 { char pad[0x210]; HANDLE hFile; };

// 0x000000014409F710
int sub_000000014409F710(File_140D2BA60* pFile, LONG nOffset)
{
    return SetFilePointer(pFile->hFile, nOffset, nullptr, 0) == 0xFFFFFFFF ? 0x13 : 0;
}
