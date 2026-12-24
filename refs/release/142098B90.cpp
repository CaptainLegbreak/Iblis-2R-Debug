// Starting point from Iblis-2R, Release 0x140793670 (another build of the same source): right about what the function does, not about Debug's exact form.
union D2LargeInteger140793670
{
    long long QuadPart;
};

extern "C" __declspec(dllimport) int __stdcall SetFilePointerEx(void* hFile, D2LargeInteger140793670 liDistanceToMove, D2LargeInteger140793670* lpNewFilePointer, unsigned long dwMoveMethod);

struct D2File140804790Strc
{
    char pad0x00[0x28];
    void* hFile;                        // 0x28
};

extern const unsigned long g_0000000141669AD8[];

// Seeks the file; nOrigin indexes the table of Windows move methods.
// 0x0000000142098B90
bool sub_0000000142098B90(D2File140804790Strc* pFile, D2LargeInteger140793670 liOffset, int nOrigin)
{
    return SetFilePointerEx(pFile->hFile, liOffset, nullptr, g_0000000141669AD8[nOrigin]) != 0;
}
