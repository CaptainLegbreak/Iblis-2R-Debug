// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) int GetFileAttributesW(void*);
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001437D9790
int sub_00000001437D9790(void* pArg1)
{
    if (CreateDirectoryW(pArg1, 0))
        return 1;
    int nLocal1 = GetLastError();
    if (nLocal1 != 183 && nLocal1 != 5)
        return 0;
    else
    {
        int nLocal2 = GetFileAttributesW(pArg1);
        if (nLocal2 == -1)
            return 0;
        else if (nLocal2 & 0x10)
            return 1;
        else
            return 0;
    }
}
