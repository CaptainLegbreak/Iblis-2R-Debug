// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WriteFile(void*, void*, int, void*, void*);

// 0x0000000143791970
int sub_0000000143791970(void** file, void* src, int bytesToWrite, int* bytesWritten)
{
    int dwBytesWritten;
    if (!WriteFile(*file, src, bytesToWrite, &dwBytesWritten, nullptr))
    {
        *bytesWritten = 0;
        int nLocal2 = bcWin32Result(GetLastError());
        return nLocal2;
    }
    *bytesWritten = dwBytesWritten;
    return g_000000014826FEB8;
}
