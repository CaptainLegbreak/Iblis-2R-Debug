extern "C" __declspec(dllimport) int __stdcall SetEndOfFile(void* hFile);

struct D2File140B28D20Strc
{
    void* pVTable;                      // 0x00
    char pad0x08[0x18 - 0x08];
    void* hFile;                        // 0x18
};

struct D2File140B28AD0Strc;
namespace IOWin32FileUnit {
bool SetCursor(D2File140B28AD0Strc* pFile, long long nPosition);   // 0x000000014351B370
}

// Truncates the file at nPosition.
namespace IOWin32FileUnit { bool SetFileSize(D2File140B28D20Strc* pFile, long long nPosition); }

// 0x000000014351B1D0
bool IOWin32FileUnit::SetFileSize(D2File140B28D20Strc* pFile, long long nPosition)
{
    if (!IOWin32FileUnit::SetCursor((D2File140B28AD0Strc*)pFile, nPosition))
    {
        return false;
    }
    return SetEndOfFile(pFile->hFile) != 0;
}
