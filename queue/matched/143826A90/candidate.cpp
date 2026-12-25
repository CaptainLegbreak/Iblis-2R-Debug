// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

wchar_t* sub_0000000143714E30(wchar_t const*, wchar_t);   // 0x0000000143714E30
void* sub_0000000143826EC0(void*, void*);   // 0x0000000143826EC0
extern "C" __declspec(dllimport) int CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) int GetFileAttributesW(void*);

// 0x0000000143826A90
bool sub_0000000143826A90(void* pArg1)
{
    if (CreateDirectoryW(pArg1, 0))
        return true;
    int nLocal1 = GetFileAttributesW(pArg1);
    if (nLocal1 != -1)
        return (nLocal1 & 0x10) != 0;
    short* pLocal2 = (short*)sub_0000000143714E30((wchar_t const*)pArg1, 92);
    pLocal2 = (short*)sub_0000000143826EC0(sub_0000000143714E30((wchar_t const*)pArg1, 47), pLocal2);
    if (!pLocal2)
        return false;
    *pLocal2 = 0;
    if (!sub_0000000143826A90(pArg1))
        return false;
    *pLocal2 = 92;
    return CreateDirectoryW(pArg1, 0) != 0;
}
