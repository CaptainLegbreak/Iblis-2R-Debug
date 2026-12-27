// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) int GetFileAttributesW(void*);
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001437D9790
int sub_00000001437D9790(void* pszFullPath)
{
    if (CreateDirectoryW(pszFullPath, 0))
        return 1;
    int dwErr = GetLastError();
    if (dwErr != 183 && dwErr != 5)
        return 0;
    else
    {
        int dwAttrib = GetFileAttributesW(pszFullPath);
        if (dwAttrib == -1)
            return 0;
        else if (dwAttrib & 0x10)
            return 1;
        else
            return 0;
    }
}
