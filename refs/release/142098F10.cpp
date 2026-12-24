// Starting point from Iblis-2R, Release 0x140793710 (another build of the same source): right about what the function does, not about Debug's exact form.
// Ported from D2R 93847 0x0000000140B481D0 by tools/port93847.py (pair: same code, exact). The 93847 comments below are kept.
// Flushes the file whose handle the object keeps at +0x38.

struct sub_0000000142098F10_File
{
    char _unk0x00[0x38];
    void* hFile;                                     // +0x38
};

extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void* hFile);

// 0x0000000142098F10
bool sub_0000000142098F10(sub_0000000142098F10_File* pFile)
{
    return FlushFileBuffers(pFile->hFile) != 0;
}
