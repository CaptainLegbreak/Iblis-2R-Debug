// Starting point from Iblis-2R, Release 0x140AAEAD0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* hFile, long lDistanceToMove, long* lpDistanceToMoveHigh, unsigned long dwMoveMethod);
struct D2File140B28AD0Strc
{
    char pUnused00[0x18];
    void* hFile;
    long long nPosition;
};

// Seeks to an absolute position unless already there; a failed seek forgets the cached position.
// 0x000000014351B370
bool sub_000000014351B370(D2File140B28AD0Strc* pFile, long long nPosition)
{
    if (pFile->nPosition != nPosition)
    {
        long nHigh = (long)(nPosition >> 32);
        if (SetFilePointer(pFile->hFile, (long)nPosition, &nHigh, 0) == (unsigned long)-1)
        {
            pFile->nPosition = -1;
            return false;
        }
        pFile->nPosition = nPosition;
    }
    return true;
}
