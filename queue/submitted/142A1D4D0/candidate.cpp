// 0x0000000142A1D4D0  Source/Packages/bsNetwork/src/bsSocket.cpp

struct Option4_142A1D4D0
{
    int nValue;
};
struct OptionPair_142A1D4D0
{
    Option4_142A1D4D0 n00;
    Option4_142A1D4D0 n04;
};

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
extern "C" void* memcpy(void* pDst, const void* pSrc, unsigned __int64 nSize);

// 0x0000000142A1D4D0
bool sub_0000000142A1D4D0(void* pArg1, Option4_142A1D4D0 tArg2, Option4_142A1D4D0 tArg3)
{
    int nResult;
    OptionPair_142A1D4D0 tPair;
    memcpy(&tPair.n00, &tArg2, 4);
    memcpy(&tPair.n04, &tArg3, 4);
    nResult = setsockopt(pArg1, 0, 12, &tPair, 8);
    return !nResult;
}
