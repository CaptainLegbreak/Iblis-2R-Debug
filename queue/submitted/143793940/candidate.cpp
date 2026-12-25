// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetExitCodeProcess(void*, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void* OpenProcess(int, int, int);

// 0x0000000143793940
unsigned char sub_0000000143793940(int nArg1)
{
    if (nArg1 == 0)
        return 1;
    unsigned char nLocal1 = 0;
    void* pLocal2 = OpenProcess(0x1000, 0, nArg1);
    if (pLocal2)
    {
        int nLocal3 = 0;
        if (!GetExitCodeProcess(pLocal2, &nLocal3) || nLocal3 == 259)
            nLocal1 = 1;
        CloseHandle(pLocal2);
    }
    else if (GetLastError() == 5)
        nLocal1 = 1;
    return nLocal1;
}
