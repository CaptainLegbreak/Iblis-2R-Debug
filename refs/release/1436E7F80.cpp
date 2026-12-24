// Starting point from Iblis-2R, Release 0x140B3A1D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Opens a verify-only AES provider and creates a SHA-256 hash on it; returns the failing call's result, or the hash's.
extern "C" __declspec(dllimport) int __stdcall CryptAcquireContextA(unsigned long long* phProv, const char* szContainer, const char* szProvider, unsigned long dwProvType, unsigned long dwFlags);
extern "C" __declspec(dllimport) int __stdcall CryptCreateHash(unsigned long long hProv, unsigned int Algid, unsigned long long hKey, unsigned long dwFlags, unsigned long long* phHash);

struct Sha256_0000000140B3A1D0
{
    unsigned long long hProv;
    unsigned long long hHash;
};

// 0x00000001436E7F80
int sub_00000001436E7F80(Sha256_0000000140B3A1D0* pThis)
{
    int nResult = CryptAcquireContextA(&pThis->hProv, 0, 0, 24, 0xF0000040);
    if (nResult)
    {
        nResult = CryptCreateHash(pThis->hProv, 0x800C, 0, 0, &pThis->hHash);
    }
    return nResult;
}
