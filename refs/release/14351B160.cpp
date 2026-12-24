// Starting point from Iblis-2R, Release 0x140AAECE0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) int __stdcall GetFileSizeEx(void* hFile, long long* pnSize);

struct File_0000000140AAECE0 { char pad0[0x18]; void* hFile; };

// 0x000000014351B160
bool sub_000000014351B160(File_0000000140AAECE0* pFile, long long* pnSize)
{
    long long nSize;
    if (!GetFileSizeEx(pFile->hFile, &nSize))
    {
        *pnSize = 0;
        return false;
    }
    *pnSize = nSize;
    return true;
}
