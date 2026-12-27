// Written from the disassembly by a translator (chat 2d-8osc).

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int ReadFile(void*, void*, int, void*, void*);

// 0x00000001437917F0
int bcReadFile(void** file, void* dst, int bytesToRead, int* bytesRead)
{
    int dwBytesRead;
    if (!ReadFile(*file, dst, bytesToRead, &dwBytesRead, nullptr))
    {
        *bytesRead = 0;
        int lastError = GetLastError();
        int nLocal3;
        if (lastError == 109)
        {
            int nLocal4 = g_000000014826FEB8;
            nLocal3 = nLocal4;
        }
        else
        {
            int nLocal5 = bcWin32Result(lastError);
            nLocal3 = nLocal5;
        }
        return nLocal3;
    }
    *bytesRead = dwBytesRead;
    return g_000000014826FEB8;
}
