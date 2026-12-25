// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int CryptAcquireContextW(void*, int, int, int, int);
extern "C" __declspec(dllimport) int CryptGenRandom(void*, int, void*);
extern "C" __declspec(dllimport) void CryptReleaseContext(void*, int);

// 0x0000000144B024F0
int sub_0000000144B024F0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    if (CryptAcquireContextW(&pLocal2, 0, 0, 1, -268435392))
    {
        nLocal1 = CryptGenRandom(pLocal2, (int)pArg2, pArg1);
        CryptReleaseContext(pLocal2, 0);
    }
    return nLocal1;
}
