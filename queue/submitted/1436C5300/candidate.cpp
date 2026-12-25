// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern "C" __declspec(dllimport) int CryptAcquireContextA(void*, int, int, int, int);
extern "C" __declspec(dllimport) int CryptCreateHash(void*, int, int, int, void*);
extern "C" __declspec(dllimport) void CryptDestroyHash(void*);
extern "C" __declspec(dllimport) int CryptGetHashParam(void*, int, void*, void*, int);
extern "C" __declspec(dllimport) int CryptHashData(void*, void*, int, int);
extern "C" __declspec(dllimport) void CryptReleaseContext(void*, int);

// 0x00000001436C5300
void sub_00000001436C5300(void* pArg1, void* pArg2, void* pArg3, long long nArg4, int nArg5, int nArg6)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    int nLocal4 = 4;
    int nLocal5 = (int)nArg4;
    memset(pArg3, 0, nArg4);
    if (!CryptAcquireContextA(&pLocal1, 0, 0, nArg5, -268435392))
        return;
    do
    {
        if (!CryptCreateHash(pLocal1, nArg6, 0, 0, &pLocal2))
            break;
        if (!CryptHashData(pLocal2, pArg1, (int)pArg2, 0))
            break;
        if (!CryptGetHashParam(pLocal2, 4, &nLocal3, &nLocal4, 0))
            break;
        if (nArg4 < (unsigned long long)nLocal3)
            break;
        if (CryptGetHashParam(pLocal2, 2, pArg3, &nLocal5, 0))
            break;
    } while (0);
    if (pLocal2)
        CryptDestroyHash(pLocal2);
    if (pLocal1)
        CryptReleaseContext(pLocal1, 0);
}
