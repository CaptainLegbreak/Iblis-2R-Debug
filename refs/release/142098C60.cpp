// Starting point from Iblis-2R, Release 0x1407936A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Current position of the file handle at +0x28 (0 when the query fails).

typedef union _LARGE_INTEGER
{
    struct
    {
        unsigned long LowPart;
        long HighPart;
    } u;
    long long QuadPart;
} LARGE_INTEGER;

extern "C" __declspec(dllimport) int __stdcall SetFilePointerEx(void* hFile, LARGE_INTEGER liDistanceToMove, LARGE_INTEGER* lpNewFilePointer, unsigned long dwMoveMethod);

struct FileStream
{
    char unk0x00[0x28];     // 0x00
    void* hFile;            // 0x28
};

// 0x0000000142098C60
long long sub_0000000142098C60(FileStream* pStream)
{
    LARGE_INTEGER liZero;
    liZero.QuadPart = 0;
    LARGE_INTEGER liPosition;
    if (!SetFilePointerEx(pStream->hFile, liZero, &liPosition, 1))
    {
        return 0;
    }

    return liPosition.QuadPart;
}
