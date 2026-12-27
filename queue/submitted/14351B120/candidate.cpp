// Ported from D2R 93847 0x0000000141168320 by tools/port93847.py (pair: same code, exact). The 93847 comments below are kept.
// Flushes the file whose handle the object keeps at +0x18.

struct sub_000000014351B120_File
{
    char _unk0x00[0x18];
    void* hFile;                                     // +0x18
};

extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void* hFile);

namespace IOWin32FileUnit { bool Flush(sub_000000014351B120_File* pFile); }

// 0x000000014351B120
bool IOWin32FileUnit::Flush(sub_000000014351B120_File* pFile)
{
    return FlushFileBuffers(pFile->hFile) != 0;
}
